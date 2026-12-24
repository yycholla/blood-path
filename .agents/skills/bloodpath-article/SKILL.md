---
name: bloodpath-article
description: Write or review Bloodpath teaching articles and practice lessons, including worked examples, prediction prompts and Tree-sitter technique checks in lesson.toml.
---

# Write the bridge into an exercise

Use Claude Opus 5.6 for independent Bloodpath reviews. Give it a fresh context and a read-only brief. If unavailable, report the review as pending and ask before substituting a different model.

Read lesson.toml and the most recent lesson teaching each prerequisite. Pick one new idea from teaches. For practice with an empty teaches list, start with a retrieval prompt and leave space to solve it. Respect existing learner code and progress.

Use modules/basics/seconds/lesson.md as a worked example. For a lesson with teaching tags, the desktop opens the prose before ## Your turn as a standalone article. Keep the editor, demo, tests and output hidden while reading. Inline worked examples remain visible. Start exercise opens the workspace at ## Your turn. Article returns to the reading view without changing the learner’s edits. Practice lessons and direct demo launches open in the workspace. A lesson.ui.md overrides it on desktop. Check both paths. Keep the core explanation available in the terminal. Put all actions that require the editor or demo after the split. Make the task understandable when the article is no longer visible.

## Build a sequence a beginner can follow

1. Open with a reason to change working code. For a radio timer, typing one correct duration is easy. Tomorrow's transmission is a different length.
2. Start with a familiar calculation. Change one thing in a second snippet. Point to what moved, what stayed, and when the two versions agree. A local messages = 4 and sends(4) give the same eight sends. Only the function can take five without editing the body.
3. Trace a concrete call from argument to parameter to return. Explain new punctuation at first use. Distinguish returning from printing. Ask for a prediction before revealing it, then explain why. Use a different domain or value for the exercise so the example leaves work to do.
4. End with one ## Your turn. Identify what to edit, what to leave alone and which two observations would reveal a misconception. Highlight a short action or constraint with paired ** markers on one source line. Put advanced boundary questions after their prerequisites.

## Counterexample

“Functions are reusable blocks. Implement seconds.” gives a definition and a task with no connection. Showing the exact completed function also removes the learner's decision. Instead show a backup sender, compare four and five messages, then ask which value changes for a radio timer.

## Give every lesson a starting point

Write starter.txt beside exercise.blood and name it with `starter` under `[exercise]` in lesson.toml. Reset restores this file. Put one `    // Your code here` line directly above the code the learner replaces. In a repair lesson, put it at the top of the function so it doesn't point at the bug. Don't write or commit exercise.blood. The tutor copies it from the starter, and Git ignores it under modules. Check that the starter compiles and fails at least one test. In an existing course exercise.blood may hold the learner's work, so change only starter.txt.

## Check the technique the lesson teaches

For every new or revised lesson, including practice, try to solve the task without using the intended technique. Could that shortcut pass the behavioral tests? If the technique is part of the learning goal, teach it first, state it explicitly in `## Your turn` and add a Tree-sitter check when the tutor can recognize it reliably. Keep behavioral tests for correctness. For an open-ended task or a requirement the parser cannot verify fairly, explain the gap in the review notes and leave the choice of implementation open.

Read “Checking a technique” in the course README.md and inspect tutor/techniques.blood. Set `function` and `techniques` under `[exercise]` in lesson.toml. Order the rules by what the learner should fix first. Give each rule a specific hint that preserves the learner's next decision.

- For a helper whose result matters, use `result_call`. A plain `call` can reward a discarded result. See modules/basics/calls/lesson.toml. If the prompt requires exactly one call, pair the two rules as in modules/patterns/review/lesson.toml.
- Require a particular local name with `binding` only when the task names it. Result checks follow direct let bindings from the final expression. Avoid imposing that structure on exercises that allow other control flow.
- Treat `count` as occurrences in source. A call inside a loop can run many times. Avoid claiming that a syntax check proves runtime behavior.

## Connect the article to the illustration

For a visual example, consult tutor/ILLUSTRATIONS.md and the bloodpath-example skill. Reuse the same scene, labels, units and selectable inputs in the explanation. Ask for a prediction the reader can check in My Code. When the scene needs another state, extend its shared component and verify both modes. For shaded pixel art, follow “Shade with the pixel dither” in bloodpath-example instead of inventing a texture.

## Verify

For each new rule, test the published solution, a different valid implementation and a shortcut that passes the package tests. Add a regression case using `technique_feedback` in tutor/techniques.blood or a module test. Verify the shortcut receives the intended hint. Use scratch files for learner attempts. Run `./learn audit` and `tutor/build-native test` from the course root. The native suite checks every configured solution. Standalone `blood test` in the exercise folder skips technique checks.

Use ## headings and fenced blood snippets. Keep fragments short enough for the narrow guide. Check the snippets in their actual context. In tutor/article_tests.blood, the first example runs inside a function, the next defines a function, and the remaining expressions are evaluated in assertions. Add an equivalent test for each new article. Compare literal predictions against executed results. Check the standalone reader and the narrow exercise guide. Keep solutions behind Answer. Ask an independent reader to explain the change, predict an unseen input and identify the first unexplained term. Ask which shortcut might pass and which valid alternative might be rejected. Record any missing review as pending.
