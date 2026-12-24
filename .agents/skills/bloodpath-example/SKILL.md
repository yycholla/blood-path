---
name: bloodpath-example
description: Design or independently review a Bloodpath lesson demo, including Example and My Code. Use when an illustration needs to explain a specific computation or respond faithfully to a learner's edits. Check how the demo relates to Tree-sitter technique requirements.
---

# Teach one observable change

Use Claude Opus 5.6 for independent Bloodpath reviews. Give it a fresh context and a read-only brief. If unavailable, report the review as pending and ask before substituting a different model.

Use the course root containing course.toml. Read the lesson, its prerequisites, tests and optional desktop copy. Leave saved exercises and progress alone. State the question the learner can answer by looking at the scene. Name each input, output, and unit. Sketch a plausible wrong program before choosing an illustration.

## Separate visible results from technique checks

Read `[exercise]` in lesson.toml and “Checking a technique” in the course README.md. For each lesson, identify a shortcut that produces the right picture while skipping the requested technique. When authoring a lesson, add the corresponding `function` and `techniques` rules for explicit, reliably detectable requirements. Follow bloodpath-article for rule selection and regression tests. When reviewing, flag missing rules and any restriction the learner was never told about.

For example, returning 18 and multiplying two named quantities can yield identical totals. Draw groups only from observed bindings. Use the tutor's `binding` rules to check whether the required names contribute to the result. My Code shows what ran. Only a tutor test run checks both behavior and technique before unlocking Answer.

## Build from the shared illustrations

Read tutor/ILLUSTRATIONS.md and tutor/PRINT_UI.md first. Identify the closest existing scene and name the shared component you will reuse. Use the lesson to define observations and units. Keep drawing behavior in the common renderer so Example and My Code stay visually consistent.

- For paired quantities use print_meter with .Reference and .Observed, a shared denominator and exact text. Place any ticks with meter_position. See tutor/duration.blood.
- Supply sample labels to demo_view. Its sample_stars uses the header constellation, active stamp, seek and playback. Compare a native screenshot with the header. Check the bright approach, full-size beacon, short red scatter and empty space after a measured result. A straight wire with a small point misses this effect. Use print_trail for connections, cargo_view for grouped inventory, and the scanner for keep/discard decisions.
- If a piece lacks a state, extend it in place and exercise the old and new callers. For genuinely new geometry use the existing halftone or pixel dither, lighting, palette and motion clock. Keep static textures in PrintKit or the existing plate cache.

In review, identify the shared pieces, explain any new primitive, and compare both modes at zero, a near miss and the largest supported value. Check that units, marker centers and text agree. Flag copied drawing logic and a local style that would drift from the other lessons.

## Shade with the pixel dither

The course has two print screens. Choose one for each drawn object and keep it for every frame.

- `halftone` in tutor/halftone.blood is the rotated dot screen. Use it for lesson instruments, trails, beacons and anything that sits beside them.
- `frost` in tutor/winter.blood is an 8 by 8 ordered dither on a square pixel grid. Use it for pixel figures, blood, chunky buttons and dissolves. See the winter scenes and tutor/spill.blood.

For a dithered surface:

1. Work in cells. Draw 2 by 2 point cells for art shown at its own size, and pass the cell's column and row to `frost`. Passing raw pixel coordinates makes the pattern too fine to see.
2. Compute one shade from zero to one, from depth, a light direction or distance to an edge. Pick the two neighbouring inks around it and let `frost` choose between them, as `blood_ink` does. Mixing distant inks looks like noise. Reuse `blood_ink` for anything made of blood.
3. To fade or dry something, lower the tone passed to `frost` and make the cells that fail transparent. Keep the remaining cells opaque. Partial alpha blurs the grid.
4. Anchor the pattern to the texture so it holds still while the shape moves through it. Random grain per frame flickers.
5. Keep the band behind a label in one flat ink and put the dither at the edges, as `next_pixels` does. Dots behind small text make it hard to read. Check the hover state too.

Dither carries shading only. Never make a learner read a value from dot density. Give it a position, length or number as well.

Test that the average ink rises with the shade, that a fade ends fully clear and that the same inputs give the same pixels. The tests in tutor/spill.blood show each one. Then enlarge a native screenshot with nearest-neighbour scaling and check for even cells and a readable label.

## Animate a change in position

Use the header lesson timeline and the duration comparison as motion references. In tutor/trails.blood, lesson_position moves the full-size beacon and comet_landing adds a short cross-shaped flare and deterministic sparks. The time bars use the same landing effect. Reuse the lit tail, beacon and scatter from the window's PrintKit. Mirror the tail and particles when moving backward.

Keep interactive targets, tooltip anchors and exact values fixed. Move only the drawing. On a rapid second selection, continue from the visible position and invalidate older ticks. Store positions in lesson slots or normalized units so resizing preserves the destination. Keep navigation independent of demo playback. Stop scheduling frames after landing.

Check a forward jump, reverse jump, interruption, module change and a single-item track. Hover a destination while the comet is moving. Compare a moving frame and a settled frame. Check that one bright head lands on the selected star and the track stays still afterward.

## Calibrate against these pairs

- **Minutes.** Six matching clock faces can mean six time zones or six hours. A capped count also makes 360 and 660 seconds look identical. For two minutes show a requested 2:00 and a return of 119 s as 1:59, one second short. At 120 they line up. At 121 they cross. Keep the requested row fixed when the return changes. See tutor/duration.blood.
- **Bindings.** Eighteen dots hide which name controls grouping. Compare three boxes of six with six boxes of three. Both totals are 18. If only the total is known, draw the total and say grouping is unavailable. See tutor/bindings.blood.
- **Filtering.** A count of kept items hides which readings survived. Try [-1, 0, 4, 4]. For a nonnegative filter, preserve zero, the two fours and their order. Show each input beside the output so a learner can point at the first unexpected decision.
- **State.** A glowing beacon on a single press cannot distinguish toggling from following the button. Try press, release, press. Starting off, the lamp stays on through release and ends off. Feed each actual state into the next call.

## Evidence before acceptance

1. Write a small table with the input, independent expected result, plausible wrong result and observable difference. Include equality and a neighbor, zero or empty when legal, and a case beyond the drawing's ordinary range. Include two different inputs that defeat a constant answer.
2. Trace the sample through demo_for, preview_cases, preview_driver, apply_preview or apply_observations, and the visible scene. Derive the target from the task. Use actual returned data for My Code. Give intermediate values their own source. Label any scale change. Keep full numeric readouts when a drawing has limits.
3. Add Blood tests with literal expectations, including a wrong program or injected wrong observations. Check the label, generated call, returned value, unit conversion and visible geometry. A nonempty canvas only proves something was drawn. Run tutor/build-native test and tutor/build-native serially from the course root. Inspect ./learn demo MODULE/LESSON with trusted code. Use a scratch copy for wrong programs.
4. For a lesson with technique rules, use a scratch course to compare a valid alternative with a shortcut that passes the package tests. Check that My Code reports both results faithfully. Run tests in the tutor and verify the shortcut gets the intended hint and leaves Answer locked, then confirm the valid version passes. Keep learner progress untouched.
5. Obtain a fresh review before calling an example accepted. Use the independent review brief below when delegation is authorized. Otherwise supply it as a handoff and mark review pending. Never send learner files to an outside service without authorization.

## Independent review brief

Give a fresh model the lesson, prerequisites, current implementation and two contrasting observations or screenshots. Withhold the author's rationale. Ask it to infer what each mark means, predict a third case, find an incorrect program that could look correct, and flag spoilers or unexplained concepts. Ask whether the rules would accept a shortcut or reject a valid alternative. Require a concrete counterexample or evidence for each objection. Record reviewer, cases, decision and unresolved concerns. Fix blockers, rerun checks and request a fresh review on material revisions. A review is separate from learner completion.
