# Pixel styling in Blood UI

For lesson authors, write a short Markdown heading such as `## Your turn`. The guide pairs headings with a textured wire. Use **double asterisks** in the source to highlight a short phrase. Body copy, code, and diagnostics keep their normal contrast.

For UI authors, [print_ui.blood](print_ui.blood) contains the palette, deterministic RGBA generators and generic views. The desktop creates one `PrintKit` per window after opening it. Pass that value to views. It holds image handles owned by that window. Recreate the kit if the window changes.

```blood
print_stamp(mut v,s.print,"run","Run tests",9.0)
v.on_click(.Run(true))
print_wire(mut v,s.print,"link",72.0,true)
print_point(mut v,s.print,"tip")
print_progress(mut v,s.print,"progress",125.0,0.6)
print_meter(mut v,s.print,"target",300.0,0.5,.Reference)
print_meter(mut v,s.print,"actual",300.0,0.4,.Observed)
print_trail(mut v,s.print,"tail",96.0,false,true)
```

Use unique keys among siblings. Attach actions to the enclosing component, keeping native labels and hit areas intact. A stamp uses a measured, single-line uppercase label with horizontal padding. Wires use a seven-point strip and repeat on long runs. A point occupies a 21 × 21 point box. Progress and measured durations use the header’s 33-point beacon, a halftone tail, a single bright leading tile and a short red scatter. Use widths of at least 33 points and fractions from zero to one. Reserve print_wire for simple dividers. Resize bars use print_grip, which tiles the tab underline and spreads it from a Grip, the spot where the pointer crossed the bar. print_swell thickens the stroke under the pointer. Dragging one quickly sheds drops from [splatter.blood](splatter.blood), which measures how far the bar really moved each tick and stops its timer once the last drop is gone. The default empty kit supports headless layout tests without a GPU.

The site uses SVG displacement for stamps and draws halftone dots along curves. The native version approximates those effects with fixed textures for rectangular labels and straight lines. For moving or curved traces, use the demo canvas with the same deterministic noise and cache any static background. Keep animated state out of the texture generators.

All components work with any UI message type in the tutor package. To share with a second Blood package, move this file into a UI-dependent package, export the kit and view functions, and leave the generators private. The CLI has a separate terminal renderer.

The lesson timeline layers a noninteractive trail beneath its clickable stars. See [trails.blood](trails.blood) for the quiet rail, approaching light, red scatter and white beacon. They use the same rotated halftone screen as the demo illustrations.

## Success spill

`spill.blood` draws the blood that runs down the workspace after a passing test run, and the dripping Next lesson stamp. `spill_pixels(frame, seed)` is deterministic. It pours a sheet and 23 drips, then dissolves them from the top. Shading and drying both use the winter scenes' 8 by 8 ordered dither (`frost`). `blood_ink` mixes four reds on that grid, for the spill and the stamp alike. Keep the band behind the stamp's label flat so it stays easy to read. One window-owned texture is redrawn per frame, and the overlay uses `blocks_input: false`. Changing lessons stops it. Keep it for passing a lesson so it stays a reward.
