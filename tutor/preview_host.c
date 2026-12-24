// One preview and one learner run per UI thread. Each gets its own package,
// outside the lesson store. Never wait for the compiler on the render path.
#define _GNU_SOURCE
#include <errno.h>
#include <fcntl.h>
#include <ftw.h>
#include <signal.h>
#include <spawn.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <time.h>
#include <unistd.h>

struct host_job {
    char folder[64];
    pid_t pid;
    int fd;
    int64_t deadline;
    size_t used;
    char data[32768];
};
static _Thread_local struct host_job preview = {.fd = -1};
static _Thread_local struct host_job learner = {.fd = -1};

static int64_t milliseconds(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (int64_t)t.tv_sec * 1000 + t.tv_nsec / 1000000;
}

static int clean_entry(const char *name, const struct stat *s, int type, struct FTW *f) {
    (void)s; (void)type; (void)f;
    return remove(name);
}

static void job_stop(struct host_job *job) {
    if (job->pid > 0) {
        kill(-job->pid, SIGKILL);
        while (waitpid(job->pid, NULL, 0) < 0 && errno == EINTR) {}
        job->pid = 0;
    }
    if (job->fd >= 0) close(job->fd);
    job->fd = -1;
    if (*job->folder) nftw(job->folder, clean_entry, 16, FTW_DEPTH | FTW_PHYS | FTW_MOUNT);
    *job->folder = 0;
    job->used = 0;
}

static int write_source(struct host_job *job, const char *file, const void *bytes, size_t n) {
    char path[128];
    snprintf(path, sizeof path, "%s/%s", job->folder, file);
    FILE *f = fopen(path, "wx");
    if (!f) return 0;
    size_t written = fwrite(bytes, 1, n, f);
    return fclose(f) == 0 && written == n;
}

static int32_t job_start(struct host_job *job, int64_t limit, const uint8_t *source, size_t n, const uint8_t *driver, size_t m) {
    job_stop(job);
    char folder[] = "/var/tmp/blood-path-XXXXXX";
    if (!mkdtemp(folder)) return 0;
    strcpy(job->folder, folder);
    const char manifest[] = "Package { name: \"lab\" }\n";
    int pipefd[2];
    if (!write_source(job, "package.blood", manifest, sizeof manifest - 1) ||
        !write_source(job, "exercise.blood", source, n) ||
        !write_source(job, "preview.blood", driver, m) || pipe2(pipefd, O_CLOEXEC)) {
        job_stop(job);
        return 0;
    }
    job->fd = pipefd[0];
    posix_spawn_file_actions_t a;
    posix_spawnattr_t attr;
    int err = posix_spawn_file_actions_init(&a);
    if (!err) {
        err = posix_spawnattr_init(&attr);
        if (!err) {
            // If the app is killed, a silent endless loop still ends.
            char *args[] = {"timeout", "-k", "1", "40", "blood", "run", "--no-color", "lab.main", NULL};
            pid_t pid;
            err = fcntl(job->fd, F_SETFL, O_NONBLOCK) < 0 ||
                posix_spawnattr_setflags(&attr, POSIX_SPAWN_SETPGROUP) ||
                posix_spawnattr_setpgroup(&attr, 0) ||
                posix_spawn_file_actions_addchdir_np(&a, folder) ||
                posix_spawn_file_actions_addopen(&a, 0, "/dev/null", O_RDONLY, 0) ||
                posix_spawn_file_actions_adddup2(&a, pipefd[1], 1) ||
                posix_spawn_file_actions_adddup2(&a, pipefd[1], 2) ||
                posix_spawnp(&pid, args[0], &a, &attr, args, environ);
            if (!err) job->pid = pid;
            posix_spawnattr_destroy(&attr);
        }
        posix_spawn_file_actions_destroy(&a);
    }
    close(pipefd[1]);
    if (err) { job_stop(job); return 0; }
    job->deadline = milliseconds() + limit;
    return 1;
}

void tutor_preview_stop(void) { job_stop(&preview); }

int32_t tutor_preview_start(const uint8_t *source, size_t n, const uint8_t *driver, size_t m) {
    return job_start(&preview, 8000, source, n, driver, m);
}

// The learner's own prints share the pipe and the result comes last, so a full
// buffer drops its oldest half, up to the end of a line.
static int make_room(struct host_job *job) {
    char *half = job->data + sizeof job->data / 2;
    char *line = memchr(half, '\n', sizeof job->data / 2);
    if (!line) return 0;
    job->used = (size_t)(job->data + sizeof job->data - ++line);
    memmove(job->data, line, job->used);
    return 1;
}

// Zero means pending, positive is byte count. Errors are negative.
int32_t tutor_preview_poll(uint8_t *out, size_t cap) {
    struct host_job *job = &preview;
    if (!job->pid) return -1;
    int32_t result = -1;
    for (;;) {
        if (milliseconds() >= job->deadline) { result = -2; break; }
        if (job->used == sizeof job->data && !make_room(job)) { result = -3; break; }
        ssize_t got = read(job->fd, job->data + job->used, sizeof job->data - job->used);
        if (got > 0) { job->used += got; continue; }
        if (got < 0 && (errno == EAGAIN || errno == EINTR)) return 0;
        if (got < 0) break;
        int status;
        pid_t done = waitpid(job->pid, &status, WNOHANG);
        if (!done || (done < 0 && errno == EINTR)) return 0;
        if (done < 0) break;
        job->pid = 0;
        if (job->used > cap) { result = -3; break; }
        if (job->used) {
            memcpy(out, job->data, job->used);
            result = (int32_t)job->used;
            if (!WIFEXITED(status) || WEXITSTATUS(status)) result = -result - 4;
        }
        break;
    }
    tutor_preview_stop();
    return result;
}

void tutor_preview_run_stop(void) { job_stop(&learner); }

int32_t tutor_preview_run_start(const uint8_t *source, size_t n, const uint8_t *driver, size_t m) {
    return job_start(&learner, 30000, source, n, driver, m);
}

// Hand over output as it arrives. Positive is a byte count and zero means
// nothing yet. At the end, -1 is a clean exit, -2 a failure, -3 the time limit.
int32_t tutor_preview_run_read(uint8_t *out, size_t cap) {
    struct host_job *job = &learner;
    if (!job->pid) return -2;
    int32_t result = -2;
    ssize_t got = read(job->fd, out, cap);
    if (got > 0 && milliseconds() < job->deadline) return (int32_t)got;
    if (milliseconds() >= job->deadline) result = -3;
    else if (got < 0) {
        if (errno == EAGAIN || errno == EINTR) return 0;
    } else {
        int status;
        pid_t done = waitpid(job->pid, &status, WNOHANG);
        if (!done || (done < 0 && errno == EINTR)) return 0;
        job->pid = 0;
        if (done > 0 && WIFEXITED(status) && !WEXITSTATUS(status)) result = -1;
    }
    job_stop(job);
    return result;
}
