# Bloodpath · Learn Blood

Start with no programming experience. Build a small field station toolkit in 53 lessons across nine modules. See the [course map](CURRICULUM.md) for the sequence and checkpoints. Start with units and names, filter sensor data, model radio states, work with ownership, handle bad input and produce a report from a log. The tutor and all executable exercises use Blood 0.0.22.

## Native desktop app

Open Bloodpath from the application launcher, or run `./learn ui` here. The terminal and native app share your 53 lessons and progress.

- Lessons introducing a new skill open in a standalone reader when they have an introduction. **Start exercise** opens the editor and the task. In the workspace, **Your task** stays pinned at the top of the left pane and the whole article scrolls beneath it. **Full article** opens the wide reader without resetting your work. Practice and direct demos open in the workspace.
- Choose a module in the header to resume at its first unfinished lesson. Hover over a star to see the lesson number, title, status and estimated time. Click it to jump within the module. A large white star marks the current lesson, red stars mark passes and dim stars are unfinished. Back and Next work across module boundaries. Click a skill to see where it appears and jump to related lessons.
- The demo sits below the code and above the output pane. The first two modules start with a prepared example. From Types and debugging onward, predict the result first. Choose Example or Bug and Fixed for a worked case. Edit the exercise or select **My Code** to see the result for the selected input. After 450 ms without an edit, the tutor runs your unsaved code locally. Select **Example**, **Bug** or **Fixed** to pause live updates. Click **Demo** or **Output** to collapse or reopen that panel. Drag its top edge to resize it. See the [visualization guide](VISUALIZATIONS.md).
- Only use live previews with code you trust. They run in a temporary package with your local permissions. Previewing does not save the exercise or award progress. `./learn demo types/gate` opens the lesson and runs its current code immediately.
- Use the lesson tabs to read hints, practice prompts and sample inputs. Add an optional lesson.ui.md alongside lesson.md when the desktop needs different instructions.
- Start the task with `## Your turn`. Wrap a short action or constraint in `**double asterisks**` on one source line for inline crimson emphasis. The terminal shows plain text. Put `code` in backticks. Names with an underscore, calls such as `solve()`, .blood files and, in the task, the exercise's own functions are marked as code without them.
- Drag the vertical divider to resize the lesson and editor panes. The width carries over between lessons until you close the app.
- Edit the right pane. Enter splits a line at the caret, Tab inserts four spaces and Backspace at the start joins lines. Opening brackets and quotes add their closing half, or wrap the selection. Typing the closing half steps over it, Backspace removes an empty pair and Enter between brackets opens an indented line. Up and Down keep the column you started from, even across shorter lines, and End keeps the caret at line ends. Drag, or hold Shift with the arrows, Home or End, to select across lines. Ctrl+A selects the file, and Ctrl+C, Ctrl+X and Ctrl+V copy, cut and paste. Pasted tabs become four spaces. Ctrl+Z undoes across the whole file. Ctrl+Y or Ctrl+Shift+Z redoes.
- Drag over the lesson, its examples, the full article, the tests, the demo text, the output or the answer to highlight text. Ctrl+C copies it, and Ctrl+A selects the panel you last clicked. A selection stays inside one panel and covers the text currently drawn.
- Open the test filename beside the exercise to read the tests. Switch back to the exercise filename to keep editing. The test tab preserves unsaved changes.
- Pass the lesson with Run tests to unlock Answer. When a lesson asks for a particular technique, the tutor also checks the saved syntax tree. Check alone does not unlock it. A failed retry locks Answer again. Select Answer for a synchronized split diff. The left pane is your editable buffer. The right shows the first fenced Blood code block from the solution. Red minus signs and green plus signs mark changed lines. Select Answer again or use × to close the split.
- The editor starts `blood lsp` in the lesson package. Diagnostics follow unsaved edits after a brief pause. Click a diagnostic to jump to its location. Use F1 on a symbol for its signature and F12 for its definition. Definitions outside the exercise show a file location. Escape dismisses symbol information. The server checks the exercise independently of progress and test results.
- Suggestions appear after two letters of a name or after a standard library dot such as `std.text.`. They cover names in the open exercise, keywords, common types and the standard library with signatures. Tab accepts, Up and Down choose, Escape closes and Ctrl+Space asks for the list. Enter accepts only after you choose with the arrows. After a dot on your own value, such as `reading.`, it lists fields with their types, your functions for that type, then library methods. The editor works out the type from parameters, assignments, loops, patterns and closures in the open file, and suggests nothing when it cannot tell. `tutor/build-native` regenerates the library list in assets/std-index.tsv from the installed Blood compiler.
- Soft gray text shows the types your code leaves out, right after the name, as in `let total: u64 = 0`. It is never part of your code, and the caret, clicks and copying pass around it. A bare `0` shows the type its later use gives it. A line shows none when the editor cannot tell the type, when they do not fit, or while Answer is open.
- Suggestions and types come from the [complete](complete/README.md) package. Its language server brings both to Neovim and other editors.
- **Run** or Ctrl+R saves, then calls your function with the lesson's sample inputs. For each call, the output pane shows what your code printed and what it returned. In Advent of Code it runs the examples, then your own puzzle input. Print with `dbg("total = $total")` on any line. Put values inside quotes like this so that `dbg` only reads them. A struct needs `@derive(std.Show)` above it, and a character from `chars()` needs `std.text.from_scalar(c)`. Click a line number to jump to the code that printed it. If the code crashes, the last red line says where and why. A call that prints more than 52 lines shows the first 40 and the last 12. **Stop** ends a run, and every run ends after 30 seconds. A failed test also shows what the code printed first.
- Ctrl+S saves. Check saves and runs blood check. Run tests or Ctrl+Enter saves and executes the package tests. Tests determine progress. The output pane uses Blood VT to interpret terminal output. It is a log viewer, with no shell prompt. The app waits for each compiler command to finish.
- Once a lesson is passed, a large **Next lesson** stamp appears under the code. Each passing test run spills blood down the workspace for about two seconds. It never blocks clicks or typing.
- **Reset** puts the starting code back and saves it. **Undo reset** returns your version until you edit the starter. The replaced code is also kept in `.progress/before-reset`, one copy per lesson. Resetting leaves your progress alone.
- Lesson changes and normal window close save edits. If a file changed externally, the editor blocks overwriting it. Copy your edits before using Reload. On close, conflicting edits go to a recovery file in .progress.

## Home

`./learn ui` opens on the home page. **Continue lesson** returns to where you left off. Each module has a card with its progress, one star per lesson. Click a card to resume at its first unfinished lesson. A finished module opens at its first lesson.

- The wide card opens Advent of Code at your next puzzle. Click a snowflake to open that day.
- Click **Bloodpath** in the header to return home from a lesson, the timeline or a puzzle. Unsaved edits to a lesson stay in the editor.
- `./learn advent`, `./learn timeline` and `./learn demo` still open directly.

## Advent of Code

Run `./learn advent` for a winter edition of the workspace, or `./learn advent 7` to open a day. Each day is a module and its two parts are its two lessons. Progress is kept in advent/.progress, apart from the course.

- The first run asks for your adventofcode.com session cookie and saves it in ~/.config/adventofcode/session, readable only by you. Use `./learn advent login` to replace it. An expired login asks again.
- [advent/sync](advent/sync) downloads puzzles, examples and your input. It caches every page and never overwrites exercise.blood. Tests are only written once, or when part two unlocks.
- Write `solve` in exercise.blood. **My code** lights one bulb for each example it gets right. **Run tests** checks the examples, then runs `blood run --release` on your input and prints the answer with its average runtime. Enter it on the site yourself, then choose **Sync** to unlock part two.
- The average covers 10 to 100 release runs of `solve` on your input, after one warm-up run. Faster solutions get more runs. Reading the file is not counted. The latest average is stored with the puzzle in advent/.progress/progress.json and shown beside its day and part. A solution that takes over two seconds per run, or prints with `dbg`, still gives its answer but keeps the earlier record. `blood run --release` in a part folder shows the timing without storing it. The harness is [advent/runner.txt](advent/runner.txt).
- Examples for part two of days 3 to 12 are guessed from the page when it unlocks. The test file says so. Check them against the puzzle.
- `./learn advent terminal` opens the same days in the terminal tutor. Run `advent/sync` to add newly released days.
- Puzzle text and inputs belong to Advent of Code. advent/.gitignore keeps them out of a repository.

## Terminal and Neovim

From ~/Learning/blood run this in a wide terminal. In a fresh clone, run ./learn once first so it can create the exercise files.

    nvim modules/start/value/exercise.blood -c 'botright 65vsplit | terminal ./learn' -c 'startinsert'

Or run ./learn in one terminal and open the file it shows in another. The tutor accepts a command followed by Enter. Press Enter alone to test saved edits. In the Neovim terminal, Ctrl-\ then Ctrl-N returns to normal mode. Use Ctrl-W h to reach the editor, save with :w, then Ctrl-W l and i to return to the tutor. To open the next file, use :e modules/start/math/exercise.blood in the editor pane, substituting the displayed path.

## Your first ten minutes

1. In the tutor, press Enter once. The first test should fail. Your program returned 0 and the test expected 3. Seeing that difference means your tools are working.
2. In the editor, leave the lines starting with namespace and pub fn alone. Move to the 0 inside the braces and press r then 3. Type :w and press Enter. Return to the tutor and press Enter again.
3. Press n for the next task. The tutor shows the path to open in the editor. Changing lessons in the tutor leaves your editor buffer alone.
4. Use m for the module map and m 2 to see lessons in the second module. Type a lesson number to jump. A practice checkpoint asks you to use familiar ideas in a fresh situation. Try it before looking at hints.

A computer follows the instructions you save. Blood checks that those instructions make sense and turns them into something the computer can run. A compiler error means Blood could not prepare your program. Start with the first location it reports. A failed assertion means the program ran and its answer disagreed with an example. Read both values and trace the calculation.

## Skill map

Open **Skill map** in the desktop header or run `./learn timeline`. Each star is a lesson that teaches one or more skills. Lessons run from left to right in course order, so every link points forward. Return with **Back to lesson**.

- Hover over a skill to trace it. The pale path leads back through the concepts it builds on. The red path leads to the skills that grow from it. A dashed blue line marks a skill the lesson uses without extending the idea.
- Click a skill to keep it selected. The panel below lists its links and the practice lessons that need it. Click a skill there to move the trace, or a practice lesson to open it.
- A mint star is learned and assessed. A white star is learned. A red star is ready to start, because you have learned everything it requires. A dim star comes later.

**Practice history** shows every lesson that touches a skill, one row per skill. Choose a skill to list its lessons and every relationship. Hover over a point to see the lesson title and all its roles. Click the point to open the lesson directly. **Awaiting assessment** keeps the rows with no passing assessment yet.

In the history, the row label shows L for an earned introduction or A for at least one currently passing assessment. A red star introduces a skill, a mint star assesses it, + reinforces it, a white point uses it and r requires it. When roles overlap the first in this order wins. The detailed list shows all roles. A pass checks the exercise's observable results. It cannot prove which technique you used or whether you solved it independently.

Run `./learn audit` or `./learn audit --output json` for course-wide warnings.

- Coverage warnings flag a missing earlier foundation, no later reuse, no later assessment, ten or more intervening lessons without use, and more than three new skills in one lesson. Only a use, expansion, assessment or teaching event counts toward spacing. The audit measures gaps between events and does not treat the end of the course as another event.
- Link warnings flag an undeclared skill, which a lesson uses without requiring it directly or through another requirement, a concept not required, which a lesson expands without requiring, and no concept link, where a lesson has requirements but none of them leads to its new skill.

Repair invalid manifests or unreachable prerequisites first if the catalog cannot load.

## Trace skills from the terminal

    ./learn --help
    ./learn tree
    ./learn tree loops parsing
    ./learn tree '#strings'
    ./learn tree --deps aggregation
    ./learn tree --list loops
    ./learn tree loops parsing --output json
    ./learn tree --deps aggregation --output json > graph.json

Read each diagram from left to right. The lesson on the left teaches the highlighted tag. Curved arrows lead to lessons that require or expand it. A tag with no downstream use ends the diagram. Narrow terminals stack the labels. Use --list for the compact vertical view.

The JSON output contains version, course, mode, selected root tags, all included tags, learned tags, lessons and edges. Each edge identifies a tag, a relative lesson ID and one role. For teaches, follow the lesson to the tag. For requires and expands, follow the tag to the lesson. The prerequisites mode includes only teaching and requirement edges in the selected tags’ dependency closure.

With no tags or with --all, tree lists every tag in first-appearance order. Supply space-separated tags to narrow the output. Quote a leading # so your shell passes it through. Each branch identifies the lesson number, module, title and role. A lesson can both require and expand the same tag. Numbers match the interactive tutor.

Use --deps to follow a tag back through its teaching lessons and their prerequisites. In --list mode, a return arrow points to a previously expanded tag. A check beside a tag means you have earned it. A check beside a lesson means its most recent tutor check passed. These views leave progress untouched. Color turns off when piping output, using --no-color or setting NO_COLOR.

## Learning loop

1. Read the lesson and press t to inspect the tests. Predict which assertion will fail and run it once.
2. Edit exercise.blood. Keep the public signature stable. Save and press Enter in the tutor. Fix the first diagnostic before chasing later errors.
3. Use h for a hint. After passing the lesson, use s for a reference solution. Neither changes your files. Use l to return to the lesson.
4. On success, try the practice prompt (x). Add a test of your own to exercise_tests.blood. Run again, then use n or p for the next or previous lesson.
5. Use m for the syllabus, a number to jump, and q to quit. Type r, then reset, to put the starting code back. Press k for skills and a suggested lesson. Press i for input fixtures. Startup selects the first unfinished lesson with satisfied prerequisites, or the last lesson if all passed.

The tutor shows failed tests with their locations and assertion details when available. If compilation prevents a test from running, it shows the compiler diagnostic. Each exercise is its own package. From its directory, run blood test for full output, then blood check and blood lint. Use blood guide std or blood guide effects for a deeper reference. Only run course packages you trust. Tests execute local code.

## Add a module without rebuilding

1. From the course root run `cp -r template modules/bonus`.
2. Append `"bonus"` to the modules array in [course.toml](course.toml). Keep the comma between entries.
3. Edit [module.toml](template/module.toml) in your new directory. The lessons array lists subdirectories in teaching order.
4. Restart `./learn` and press m. The template adds one exercise.

To add a lesson to an existing module, copy template/example to a new directory inside the module and add its directory name to the lessons array. Use short, stable directory names. Reordering entries or changing display titles preserves progress. Renaming a directory changes its progress key.

## Lesson design

Use [the example manifest](template/example/lesson.toml) as the schema. Each lesson has a title, difficulty, estimated_minutes and type. Use type = "exercise" to introduce skills or type = "practice" for a standalone review. Both run Blood tests. Times are rough author estimates.

- Under [knowledge], include all five arrays. Use exact, lowercase #tags with quotes. An exercise needs at least one teaching tag. A practice lesson must use teaches = [] and expand at least one tag already listed in requires. Keep every reviewed skill in requires. See [Supply check](modules/start/packs/lesson.toml).
- Under [content], point lesson, hint, practice and solution at Markdown files. Explain one idea, give a small example, and ask the learner to predict a result. Keep lines near 50 columns for a narrow terminal.
- Under [exercise], source identifies the file to edit and tests identifies the file shown by t. Inputs lists fixtures shown by i. Use relative paths inside the lesson directory. Tests read their own inputs, as in [Field report](modules/fieldwork/report/lesson.toml).
- starter names a copy of the untouched exercise, normally starter.txt. The .txt ending keeps Blood from compiling it. Mark the place to edit with one `// Your code here` line above the code the learner replaces. The tutor creates a missing exercise from this file, so commit the starter. Git ignores exercise.blood under modules. Without starter, the lesson has no Reset and a fresh clone cannot open the course.
- Each lesson is an independent Blood package with package.blood. Enter runs blood test on the whole package. Keep the starter compilable with at least one failing assertion. Test the solution in a separate copy. Keep reference code in Markdown so the compiler skips it.

Startup checks the manifests, duplicate directory entries, required files and prerequisite reachability. A tag may have multiple teachers. At least one path must lead to each prerequisite starting from lessons without requirements. A learner may still jump ahead to any lesson in a valid course.

## Checking a technique

Use a rule when the task explicitly asks for a particular technique and output tests alone would miss it. Add the following keys inside the existing `[exercise]` table in `lesson.toml`. This example asks for exactly one call to a supplied adapter whose value contributes to the result.

```toml
function = "choose"
techniques = [
    { kind = "call", target = "adapt", count = 1, hint = "Call adapt once and share the converted value." },
    { kind = "result_call", target = "adapt", hint = "Use the converted distance in your returned answer." },
]
```

The terminal tutor and desktop Run tests first run the package tests. When they pass, Tree-sitter checks the named function in the exercise file. The first missed rule shows its hint and keeps the answer locked. Check, live previews and running `blood test` directly do not enforce the lesson rules. Past passes remain until the next tutor run.

| Kind | Target | What counts |
|---|---|---|
| `call` | Function or method name | Calls anywhere in the body |
| `loop_call` | Function or method name | Calls inside a loop |
| `loop_return` | Omit | Explicit returns inside loops |
| `loop`, `match` | Omit | Loop or match expressions |
| `provider` | Provider path | Entries in a provide block |
| `binding` | Local name | Direct let bindings used by the final expression |
| `result_call` | Function or method name | Calls contributing to the final expression |
| `result_number` | Quoted decimal digits | The named literal, optionally with a u64 suffix, in the result |
| `result_interpolate` | Omit | Interpolations in the result |

Omit count for at least one occurrence. Set count to zero to forbid a construct or to a positive number to require exactly that many occurrences in the source. Write a hint that tells the learner what to reconsider.

Result checks follow direct let initializers backwards from the final statement, including a final explicit return. Keep these rules for straight-line examples. They cannot trace reassignment, resolve aliases, prove reachability or count runtime calls. A different valid algorithm can fail a deliberately narrow task, and unused branches can satisfy a syntax check. Keep behavioral tests for boundary cases and run `tutor/build-native test` to check the published solutions against their rules.

## Knowledge and progress

```toml
[knowledge]
requires = ["#strings", "#integers"]
teaches = ["#parsing", "#fallbacks"]
expands = ["#strings"]
utilizes = ["#strings", "#integers"]
assesses = []
```

Requires describes assumed knowledge. Missing tags show a warning and a lesson that covers them. Teaches lists skills credited on a successful tutor check. Expands identifies concepts reinforced in a new context. In an exercise it names the concepts the new skill grows from, and the skill map draws a link for each one. List a skill the example merely happens to use, such as a number type, under utilizes instead. Utilizes records a skill used in the work. Assesses identifies a skill targeted by a later check. Only requires affects readiness. The JSON tree includes utilizes and assesses edges and a demonstrated array derived from the latest passing assessments.

Each folder holds one learner's exercises and progress. Your work stays in each lesson's exercise.blood and in .progress, and Git ignores both, so pulling and committing never touch your answers. They have no backup in the repository. A fresh clone starts every exercise from its starter. Practice counts toward completion and records no new tags. The first tutor check creates .progress/progress.json. Each result stores the relative lesson path, latest pass status, and teaching tags from the last successful check. Failed retries preserve earned knowledge. Only lessons currently in the catalog count toward skills. Reading a solution or running blood test outside the tutor does not change progress.

Keep a backup of .progress with your exercises. The tutor refuses to overwrite unreadable progress or an unsupported format version. Restore a backup or move the damaged file aside to start fresh.

## Native UI components

See [Pixel styling in Blood UI](tutor/PRINT_UI.md) for the shared stamps, wires, points and progress indicators.

## Rebuild on Linux

Blood 0.0.22, Clang, Tree-sitter (CLI, library and C headers, tested with 0.26.9), Vulkan, Wayland, XCB, xkbcommon, FreeType, HarfBuzz and Fontconfig are required. This installation uses the [wgpu-native v29.0.1.1 Linux x86-64 release](https://github.com/gfx-rs/wgpu-native/releases/tag/v29.0.1.1) with include/webgpu and lib/libwgpu_native.so under ~/.local/wgpu-native. The executable links to that local library.

    cd tutor
    ./build-native test
    ./build-native

The editor highlights the current buffer using the [Blood grammar and queries](https://github.com/anomalyco/blood/tree/7c74c23892b7bf80bb0f92c2f74a5c625863c1f1/editors/tree-sitter) vendored in `tutor/syntax` under [Blood’s MIT license](assets/Blood-LICENSE). The build generates the parser locally. A small C bridge calls Tree-sitter directly, so editing needs no Neovim process or parser installation. Lines wider than the editor use the native single-color field to keep horizontal scrolling aligned with the caret.

The build helper stages the verified package.lock sources in a local Blood workspace under .blood. This lets Clang build Blood UI's native Linux linker directives and use local wgpu headers. The desktop, VT integration, CLI and lessons are written in Blood. Rebuild after tutor changes. Restart after changing manifests.

OpenMono font subsets and the icon come from anomalyco/blood. The font and repository licenses are in assets/.

## Authoring and review

Use [bloodpath-article](.agents/skills/bloodpath-article/SKILL.md) for new concepts and [bloodpath-example](.agents/skills/bloodpath-example/SKILL.md) for interactive demonstrations and independent review. [First transmission](modules/basics/seconds/lesson.md) is the worked example. Content before `## Your turn` appears in the standalone reader for lessons with teaching tags. The task appears in the Lesson tab. Its fenced Blood examples use the editor's highlighting and never run on opening.

Run `tutor/build-native test` on trusted course sources. The [article test](tutor/article_tests.blood) compiles the four snippets in a temporary package and verifies their predictions. The [time demo tests](tutor/duration.blood) inject incorrect results into My Code and compare them against independently specified durations. Neither test uses a learner's saved answer as a reference. Use `./learn demo basics/seconds` to inspect the current exercise locally.

Before accepting an example, have a fresh reviewer predict an unseen case and identify a wrong program the example might reward. Record any objections and their resolution in the visualization guide. This review is an authoring step. It does not run during lessons or change completion.
