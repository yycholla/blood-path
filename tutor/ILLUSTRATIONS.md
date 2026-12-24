# Native lesson illustrations

Run `./learn demo types/gate`, `./learn demo start/math` or `./learn demo collections/clean` from the course root to open a lesson with live execution enabled. Ordinary lesson navigation starts with the prepared example in the first two modules. Later modules start with a prediction, leaving the worked result hidden until selected. An edit or **My Code** starts live previews. Choose **Example**, **Bug** or **Fixed** to pause them.

[preview_driver.blood](preview_driver.blood) generates sample calls and [preview.blood](preview.blood) maps the returned data to frames. Keep each displayed call in sync with the driver. PreviewHost runs the unsaved exercise and the generated driver in separate files in a temporary package. It runs locally without sandboxing, with an eight-second timeout and a 32 KiB output limit. Edits cancel the previous job and schedule a new revision after 450 ms. Only the current revision can update the scene.

[bindings.blood](bindings.blood) registers supported numeric locals by lesson and function. The Tree-sitter helper finds direct declarations and the final statement. Only the temporary copy receives a capture parameter. The driver passes a fresh vector for each sample call and appends its snapshot after the normal results. A compile failure retries the original source for diagnostics. Missing locals leave the result available. Keep geometry bounded even for extreme values.

## Choose a shared component first

Start with the quantity a learner needs to see. Keep the mapping from lesson data to quantities in the lesson. Extend the shared drawing code when an existing component needs another state. Both Example and My Code should call the same renderer.

| What changes | Shared piece | Example |
| --- | --- | --- |
| A measured value against a target | print_meter in print_ui.blood | duration.blood uses .Reference and .Observed with one scale |
| A sequence of selectable inputs | demo_view in demos.blood | Supply frames and labels. sample_stars shares constellation_line with the header. It handles ink, selection and seeking. |
| A connection or trail | print_wire and print_trail | The lesson guides, demo selector and practice history share these textures. |
| Groups, counts or physical motion | cargo_view, actor and step_phase | Inventory positions show grouping. The suit handles the pose. |
| Filtering or state changes | scanner.blood, panel.blood, sky.blood | Reuse the scanner path, panel or beacon with new data. |
| New shaded geometry | halftone, sun, bell and beam | Keep shared lighting and dot pitch when drawing another surface. |

For a measured comparison, pass the same width and denominator to both rows. meter_position returns distance from the first marker center. Add the origin to place unit ticks. A meter reserves 16.5 points at each end. The spent trail ends at the beacon and dissolves into red grains. Leave the remaining space clear for unit marks. Keep text readouts for exact values and use the existing PrintKit for the window. See [PRINT_UI.md](PRINT_UI.md).

## Resizing the demo

The scene uses 630 × 220 design coordinates. The panel fits the artwork to the available width and height with a minimum scale of 80%. Short panels scroll. Keep controls and readouts at their normal font size. Inside the artwork, pass the scale from demo_view to images, labels and padding. The beam helper scales its own coordinates. For direct canvas calls, multiply coordinates and stroke widths by the canvas width divided by 630. Test both tall and narrow windows and drag across the artwork to check sample selection.

## Adding a scene

1. In [demos.blood](demos.blood), build a frame for each input or step. Compute the result and the visual decision together. For example, the filter's comparison controls both the output vector and the scanner path. Keep physical quantities separate from buggy expressions so learners can count the difference.
2. Reuse a scene when its objects fit the lesson. For a new background, add a Sky variant, a plate function in [sky.blood](sky.blood), the matching window upload in [desktop.blood](desktop.blood) and a slot in demo_view. Plates are 630 × 220 points with the origin at top left. The inventory, gauge and clock share one star field.
3. Paint the moving parts in instruments. The native canvas fits 256 strokes per layer. The airlock uses a second layer for extra particles. Use scene_time for motion and step_phase for a single input. Seek lands four fifths of the way through most steps. Duration comparisons replay the selected step once. Both heads travel at the same speed until they reach their individual values, then flare and settle. The labels always show the actual results. Recompute from the clock so seeking, pausing and replaying stay deterministic.
4. Test representative inputs in [desktop_tests.blood](desktop_tests.blood). Run `blood check`, `./build-native test` and `./build-native` from the tutor directory.

## Lesson timeline motion

The header moves a beacon between fixed lesson buttons. A successful lesson change starts a short sweep in lesson coordinates. A new click retargets from the current position. Navigation uses its own generation counter so late ticks cannot move the next sweep or advance a paused demo. The first or last slot is the starting point when entering a different module. An arrival at that slot plays only the flare.

The duration bars and the header share comet_landing in [trails.blood](trails.blood). Pass the marker center, normalized landing age, seed, canvas width and direction. Use the window's cached forward and reverse textures for the approach and scatter.

## Drawing components

[halftone.blood](halftone.blood) converts light intensity to ink coverage. Samples use a staggered, slightly rotated grid. Pass scene coordinates for moving surfaces. Static tiles use their own fixed local origin. The light direction is shared by the helmet and lunar terrain.

[astronaut.blood](astronaut.blood) draws a Pose into an 80 × 80 transparent image. Keep its center at least 40 points inside the scene. Each segment uses two joints, depth, radius and a material. A depth buffer handles overlap. The window reuses one texture for the current actor. Add a pose in actor to use the suit in another scene.

[flight.blood](flight.blood) evaluates the airlock trajectory in fixed time steps. [airlock.blood](airlock.blood) draws the bulkheads, doors, tether and pressure flow. The collision model approximates the suit with a fixed clearance. [cargo.blood](cargo.blood) supplies the inventory tiles and delivery motion. [scanner.blood](scanner.blood) draws the fork and routes a reading by its predicate.

## Home plates

[home_art.blood](home_art.blood) draws one 224 by 160 plate for each module on the course halftone screen. Match a module folder to a `Plate` in `module_plate`, then return its light from `plate_ink`. A negative light is transparent, and `hot` prints crimson. Keep one crimson mark per plate. A module without a plate gets the moon landing. [home.blood](home.blood) lays out the cards, and `desktop_session` in [advent.blood](advent.blood) swaps workspaces inside one window.

## Winter plates

[winter.blood](winter.blood) prints the Advent of Code scenes on a 2-point pixel grid with an 8 by 8 ordered dither, `frost`. Add a day in `scenery`, which returns light from 0 to 1 or a negative number for sky. The moon, cargo tiles and suit are the shared ones. The suit uses one raster sample per cell, so its pose carries `scale`. Keep the demo scale at multiples of one half so cells stay whole pixels. `frost_kit` swaps the header stars for snowflakes. [advent.blood](advent.blood) holds the sign-in screen, example frames and live driver.

## Attribution

The screen, lighting, suit rig, airflow and dynamics adapt parts of Anomaly's [Vacuum.ts](https://github.com/anomalyco/blood/blob/8c2214e1b820ea9c06d8979e0ad815ca3f693042/site/Vacuum.ts) and [Halftone.ts](https://github.com/anomalyco/blood/blob/8c2214e1b820ea9c06d8979e0ad815ca3f693042/site/Halftone.ts). Copyright (c) 2026 Anomaly. The [MIT license](../assets/Blood-LICENSE) accompanies the course.
