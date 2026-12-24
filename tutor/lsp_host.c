// One Linux stdio transport per UI thread. Blood owns the LSP protocol.
#define _GNU_SOURCE
#include <errno.h>
#include <poll.h>
#include <signal.h>
#include <spawn.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/wait.h>
#include <unistd.h>

static _Thread_local int channel = -1;
static _Thread_local pid_t server;

void tutor_lsp_stop(void) {
    if (channel < 0) return;
    close(channel);
    channel = -1;
    int status;
    if (waitpid(server, &status, WNOHANG) == 0) {
        kill(server, SIGKILL);
        while (waitpid(server, &status, 0) < 0 && errno == EINTR) {}
    }
}

int32_t tutor_lsp_start(const uint8_t *folder, size_t len) {
    tutor_lsp_stop();
    if (!len || memchr(folder, 0, len)) return 0;
    char *dir = strndup((const char *)folder, len);
    if (!dir) return 0;
    int pair[2];
    if (socketpair(AF_UNIX, SOCK_STREAM | SOCK_CLOEXEC, 0, pair)) { free(dir); return 0; }
    posix_spawn_file_actions_t a;
    int err = posix_spawn_file_actions_init(&a);
    if (!err) {
        char *args[] = {"blood", "lsp", NULL};
        err = posix_spawn_file_actions_addchdir_np(&a, dir)
           || posix_spawn_file_actions_adddup2(&a, pair[1], STDIN_FILENO)
           || posix_spawn_file_actions_adddup2(&a, pair[1], STDOUT_FILENO)
           || posix_spawnp(&server, args[0], &a, NULL, args, environ);
        posix_spawn_file_actions_destroy(&a);
    }
    free(dir);
    close(pair[1]);
    if (err) { close(pair[0]); return 0; }
    channel = pair[0];
    return 1;
}

int32_t tutor_lsp_send(const uint8_t *data, size_t len) {
    ssize_t n = send(channel, data, len, MSG_DONTWAIT | MSG_NOSIGNAL);
    return n < 0 && (errno == EAGAIN || errno == EINTR) ? 0 : (int32_t)n;
}

int32_t tutor_lsp_read(uint8_t *buf, size_t cap, int32_t timeout_ms) {
    struct pollfd p = {channel, POLLIN, 0};
    if (channel < 0) return -1;
    if (!poll(&p, 1, timeout_ms)) return 0;
    ssize_t n = recv(channel, buf, cap, MSG_DONTWAIT);
    if (n < 0 && (errno == EAGAIN || errno == EINTR)) return 0;
    return n > 0 ? (int32_t)n : -1;
}
