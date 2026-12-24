# Bloodpath · Visualization guide

All 53 lessons have a desktop demo. The 20 additions are marked **New**. Each example shows the task or a representative test case. The recommendation concerns how to teach it.

Each visualization appears below the code and above the output pane. Drag across the scene or select an input to inspect it. Play advances through the inputs. The first two modules open with prepared examples. Later modules show inputs first. Choose **Example** or **Bug** and **Fixed** to inspect the worked result. Edit the exercise or select **My Code** for live results. Select **Example**, **Bug** or **Fixed** to stay with the prepared version while editing. Drag the horizontal dividers to resize Demo and Output independently. Click a panel title to collapse it or restore its height.

Live previews call the exercise with the displayed sample inputs. An edit reruns the samples after 450 ms and animates the selected result. Collection steps generally call the function with successively longer inputs. They show changes in the returned value, not individual statements inside the function. The log lesson reuses a mutable log. The state lessons pass each returned state to the next call. For ownership, use the example to inspect moves and the live view to inspect the return value.

Run `./learn demo types/gate` to open the inline airlock with live execution enabled. Use any lesson path below. Live code runs locally without a sandbox. Only preview trusted code. The preview uses a temporary package and never marks a lesson complete.

For a short tour, compare lessons 14 and 17 for a changed boundary, 31 and 33 for ownership, and 51 and 53 for the progression from counting lines to producing a report.

## Named values in live previews

Try `./learn demo basics/names`. Set `boxes` to 3 and `per_box` to 6, then swap the two values. Both products are 18. The picture changes from three boxes of six to six boxes of three. The scene fits six boxes of twelve items each. The readout keeps the full values.

The following lessons sample numeric bindings just before the final statement of each exercise call. The readout shows the actual return separately. The preview looks for the listed names at function scope. Other names, nested bindings and early returns can leave the preview with just the result. Passing tests never depends on these names.

| Lesson | Local values | What to compare |
|---|---|---|
| basics/names | boxes, per_box | Box count and contents against the returned stock |
| basics/shift, types/ticket | base, total respectively | Minutes on paired time bars or text on the ticket |
| types/debug | minimum | Age boundary against the comparison results |
| collections/walk, collections/peaks, patterns/survey | total or count | Running values across successive input prefixes |
| ownership/receipt | total | Calculated kits against the receipt summary |
| ownership/batch | limit, added | Limit and new entries against the updated log |
| errors/review, patterns/protocol | n | Parsed number against the fallback or decoded channel |
| errors/screen, fieldwork/lines | count | Counter against the selected line and returned count |
| patterns/review | metres | Converted distance against the final calculation |
| fieldwork/aggregate, fieldwork/report | count and total or sum | Accumulated values against the returned record or formatted report |

## 1. First steps

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [01 · Your first edit](modules/start/value/lesson.md) <br>`start/value` | Return 3 for three sensors. | Keep. A single count fits a first edit. | Try two sensors, then three. Zero leaves the stage empty. Returns over six keep their exact readout. |
| [02 · Calculate a supply order](modules/start/math/lesson.md) <br>`start/math` | Four crates of three batteries plus two loose batteries. | Keep. The loose pair exposes a grouping mistake. | Compare Bug and Fixed at one crate and two. At three crates compare 15 red marks with 11 white ones. My code uses four crates. |
| [03 · Read a failing check](modules/start/check/lesson.md) <br>`start/check` | Two racks with five slots each. | Keep. Ask for a prediction before showing the check. | Use one, three or four racks in the samples. In My code alternate lights across two fixed racks. Show how far the result is below or above ten. |
| [04 · Supply check](modules/start/packs/lesson.md) <br>`start/packs` | Three red and two blue boxes hold four kits each. | Keep the colors because they identify the two terms. | Change the red count while blue stays fixed. At two red boxes, compare 10 with 16. My code uses three red boxes. |

## 2. Functions and choices

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [05 · Give a value a name](modules/basics/names/lesson.md) <br>`basics/names` | Three boxes hold six items each. | Keep. Tie each name to a visible quantity. | Count items inside one box, then change the box count while the contents stay fixed. |
| [06 · First transmission](modules/basics/seconds/lesson.md) <br>`basics/seconds` | Convert two minutes to 120 seconds. | Keep. Include the unit in the question. | Compare requested and returned time on a shared ruler. Check raw seconds and minutes:seconds at 2 and 11 minutes. |
| [07 · Reuse a calculation](modules/basics/calls/lesson.md) <br>`basics/calls` | One leg takes three minutes. A return trip takes 360 seconds. | Keep. Distinguish one leg from the whole trip. | Select three minutes per leg. Compare the 180-second outbound leg with the 360-second round trip. |
| [08 · Plan a shift](modules/basics/shift/lesson.md) <br>`basics/shift` | Two hours plus five minutes gives 125 minutes. | Keep. Use the same extra minutes as the later ticket exercise. | Use one ruler for all the shifts. Compare two hours with and without five extra minutes. |
| [09 · Words are values](modules/basics/text/lesson.md) **New**<br>`basics/text` | Return exactly `Ridge`. | Add near misses. Capitalization and trailing whitespace are the lesson. | Compare `ridge`, `Ridge·` and `Ridge` with the required sign. A dot reveals the space. |
| [10 · Call signs](modules/basics/label/lesson.md) **New**<br>`basics/label` | Combine Mesa and 7 into `Mesa #7`. | Change one input at a time. São makes spelling preservation visible. | Compare Mesa 7 with Mesa 12, then São 12. In My code a dot marks each space. |
| [11 · Ask a yes or no question](modules/basics/truth/lesson.md) <br>`basics/truth` | An eight-kit rack is full at eight or more. | Keep. Use three adjacent counts. | Compare seven, eight and nine on the truth display. |
| [12 · Low battery](modules/basics/battery/lesson.md) <br>`basics/battery` | Below 20% gives low. Exactly 20% gives ready. | Keep. Make 20 the prediction point. | Scrub across 19, 20 and 21. Tall bars show an active warning. The red bar marks the selection. |

## 3. Types and debugging

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [13 · Temperatures below zero](modules/types/signed/lesson.md) **New**<br>`types/signed` | A change from 5° to 2° gives −3°. | Add a crossing from −4° to 3° and an unchanged reading. | Follow a marker on a signed number line. Its direction explains the sign. |
| [14 · Measure a half](modules/types/decimal/lesson.md) **New**<br>`types/decimal` | Divide 3 L equally. Each team receives 1.5 L. | Add 0.5 L so the share is smaller than one litre. | Drain the center tank into two equal tanks. Select 0.5 L to see 0.25 L on each side. |
| [15 · Combine two checks](modules/types/logic/lesson.md) <br>`types/logic` | Safe samples range from −2° through 5° inclusive. | Keep. Test each edge from both sides. | Sweep the accepted interval and compare −3 with −2 and 5 with 6. |
| [16 · Find the off-by-one bug](modules/types/debug/lesson.md) <br>`types/debug` | Exactly age 12 should pass. | Keep. Center the exercise on the first passing value. | Select ages 11, 12 and 13. Check where the entry condition turns true. |
| [17 · Audit the water ration](modules/types/ration/lesson.md) **New**<br>`types/ration` | Reserve water below 2 L. Otherwise split it. | Keep. The same tanks from lesson 14 make the new condition obvious. | At 2 L switch Bug and Fixed. Closed valves leave 2 L in reserve. Open valves deliver 1 L per team. |
| [18 · Launch clearance](modules/types/gate/lesson.md) <br>`types/gate` | Launch requires a ready crew and at least 0°. | Keep both inputs independent. | Hold temperature at zero and change crew readiness. Watch the hatch and tethered astronaut respond. |
| [19 · Repair the trip ticket](modules/types/ticket/lesson.md) <br>`types/ticket` | A one-hour trip with five extra minutes should print `Trip: 65 min`. | Keep. Compare the numeric error and the label separately. | Compare Bug and Fixed on (1, 5) and (2, 0). Read the hours, extra minutes and ticket text separately. |

## 4. Collections

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [20 · Walk through a list](modules/collections/walk/lesson.md) <br>`collections/walk` | Sum signed readings, including negatives. | Keep. Include a negative reading before a positive one. | Step through stars in arrival order and track the running total. |
| [21 · Count the peaks](modules/collections/peaks/lesson.md) <br>`collections/peaks` | Count readings strictly above a limit. | Use a value equal to the limit and repeat a peak. | With limit 4, pause at 4, then step through both 10s and compare the count. |
| [22 · Keep the signal](modules/collections/clean/lesson.md) <br>`collections/clean` | Keep nonnegative readings in order. | Keep zero and duplicate readings in the example. | The scanner sends zero and both 10s down KEEP. The output vector grows in arrival order. |
| [23 · A missing reading](modules/collections/first/lesson.md) <br>`collections/first` | Find the first positive reading or return `.None`. | Keep a second set with no positive reading. | The probe stops at the first hit. Switch sets to see the search exhaust the input. |
| [24 · Rescue the cold samples](modules/collections/review/lesson.md) <br>`collections/review` | Keep values below zero, including duplicates. | Keep the lesson’s `[-1, 2, -1, 0]`. | Run the scanner with the negative-only rule. Both −1s survive and zero goes to SKIP. |
| [25 · Locate the first alarm](modules/collections/position/lesson.md) <br>`collections/position` | Return the first position above 9, counting from 1. | Keep. Make the position different from the value. | Follow the probe to the fourth reading, 10. Compare the position 4 with the reading itself. |
| [26 · Catch the faulty sensor](modules/collections/counterexample/lesson.md) <br>`collections/counterexample` | Accept sensor inputs 1 through 10 inclusive. | Keep. Ask for a counterexample before revealing the fix. | Compare Bug and Fixed on a practice range of 2 through 6. My code checks the candidate against the exercise range. |

## 5. Data models

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [27 · Coordinates](modules/models/rise/lesson.md) **New**<br>`models/rise` | Move from (2, 10) to (9, 6). The rise is −4. | Add a horizontal trip. Two different points can give zero rise. | Reverse the route, then select Across. The red vertical segment disappears when only x changes. |
| [28 · Make a station badge](modules/models/badge/lesson.md) **New**<br>`models/badge` | A Site containing Peak and 3 prints `Peak #3`. | Keep Bay with code 0. Compare with lesson 10. | Read the name and code fields of one record and inspect the assembled badge. |
| [29 · Radio states](modules/models/link/lesson.md) <br>`models/link` | A lost radio is offline. A live link carries a channel. | Keep channel 0. It is valid in this model. | Switch between a lost signal and a live zero. Watch the receiver and description. |
| [30 · Describe a missing reading](modules/models/maybe/lesson.md) <br>`models/maybe` | A missing sample differs from a sample of zero. | Keep. Pair with the radio example. | Choose ? and 0. Compare `.None` with `.Some(0)` and their displayed messages. |

## 6. Ownership

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [31 · Borrow or own](modules/ownership/alert/lesson.md) **New**<br>`ownership/alert` | Borrow Ada and return `Ada!`. | Keep. Add a final read of the original name. | Step through caller, clone, return and read. The original Ada stays visible when the copy changes. |
| [32 · Shared log](modules/ownership/log/lesson.md) <br>`ownership/log` | Append only positive values to an existing log. | Start with an existing 7 so replacement would be visible. | The scanner checks each new value. Confirm that 7 stays at the front. |
| [33 · Hand off a message](modules/ownership/seal/lesson.md) **New**<br>`ownership/seal` | Move `sent` into seal and return `sent.`. | Keep. Use the same caller display as lesson 31. | Watch the old binding become unavailable. Read shows why the caller cannot reuse it. |
| [34 · Build a maintenance note](modules/ownership/review/lesson.md) **New**<br>`ownership/review` | Borrow Bay and move Fix to make `Fix at Bay`. | Keep both inputs on screen before the call. | Follow Fix into the function. After return, the caller still has Bay. |
| [35 · Append a batch](modules/ownership/batch/lesson.md) **New**<br>`ownership/batch` | Start at [7]. Short accepts 0 through 5, Long through 10. | Compare both limits on the same extended batch. The exercise tests also cover successive calls. | Step through −1, 0, 2, 2, 8, 10, 11. Compare added count with log length and watch duplicates persist. |
| [36 · Keep a copy of a receipt](modules/ownership/receipt/lesson.md) **New**<br>`ownership/receipt` | Three boxes at Hill produce `Hill: 12`. | Keep the zero-box Bay case alongside Hill. | Follow the site copy into the receipt. Check both returned fields and read the caller’s original name. |

## 7. Handling errors

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [37 · Parse a channel](modules/errors/channel/lesson.md) <br>`errors/channel` | Parse a channel or fall back to 7. | Keep zero beside invalid input. | Tune to ? and then 0. Only the parse failure selects the fallback. |
| [38 · Report a failure](modules/errors/interval/lesson.md) <br>`errors/interval` | Reject a zero interval and pass through other values. | Keep. Pair zero with one. | Compare the failure at zero with a valid numeric return at one. |
| [39 · Repair the default](modules/errors/review/lesson.md) <br>`errors/review` | Use 30 for invalid or zero delays. | Keep. Link to the different zero rule in lesson 37. | Try ? and 0, then a positive value. Watch when the receiver uses its default. |
| [40 · Pass on an invalid interval](modules/errors/forward/lesson.md) <br>`errors/forward` | Reject zero and values above 60. Double valid intervals. | Keep both ends and include 59. | Step through 59, 60 and 61. Compare returned values with the failure branch. |
| [41 · Audit a batch of delays](modules/errors/screen/lesson.md) **New**<br>`errors/screen` | Count positive whole-number lines, including duplicates. | Show a whitespace-only line and a second batch with two 2s. | Watch the ledger classify blank, invalid and zero separately. Both 2s increment the count. |

## 8. Design patterns

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [42 · Strategy · choose a rule](modules/patterns/strategy/lesson.md) **New**<br>`patterns/strategy` | Choose Highest or Total for two signed readings. | Compare the rules on the same negative pair. | Two bars show the candidates or the addition. For −2 and −3, compare −2 with −5. |
| [43 · Adapter · translate a reading](modules/patterns/adapter/lesson.md) **New**<br>`patterns/adapter` | Convert a legacy reading from km to m. | Keep −1 km to test sign preservation. | Follow the reading through a ×1000 converter. The unit changes and the sign survives. |
| [44 · Select a distance rule](modules/patterns/review/lesson.md) **New**<br>`patterns/review` | Convert a device distance, then combine or subtract. | Keep 1 km and 1100 m. Order matters. | Hold the adapted 1000 m fixed and switch the rule. Difference gives −100 m. |
| [45 · Decode a device message](modules/patterns/protocol/lesson.md) <br>`patterns/protocol` | Channels 1 through 9 are live. Other input is offline. | Keep zero here to contrast with lesson 29. | Choose 0, 1, 9 and 10. Follow the input into its signal variant and message. |
| [46 · A state machine for a beacon](modules/patterns/state/lesson.md) <br>`patterns/state` | A button press toggles a beacon. | Keep. Try both initial states. | Play presses and releases. The receiver changes only on a press. |
| [47 · Keep the alarm latched](modules/patterns/transfer/lesson.md) <br>`patterns/transfer` | Danger latches the alarm. | Keep the same event pattern as the beacon. | Replay with danger removed. The signal remains on after the first trigger. |
| [48 · Count acceptable devices](modules/patterns/survey/lesson.md) <br>`patterns/survey` | Count devices from 0 through 2000 m after conversion. | Use −1, 0, 1, 2 and 3 km to expose both boundaries. | Follow the star readings through conversion. Exactly three readings qualify. |

## 9. Fieldwork

| Lesson | Example | Would I change it? | Visualization and learner action |
|---|---|---|---|
| [49 · A virtual filesystem](modules/fieldwork/station/lesson.md) **New**<br>`fieldwork/station` | Read site and trim its contents, or use unknown for a missing file. | Keep. Show the raw spaces and newline. | Switch site and absent. Follow the read into either trimming or the default. |
| [50 · Test a station in isolation](modules/fieldwork/sandbox/lesson.md) **New**<br>`fieldwork/sandbox` | Each probe writes padded Ridge to a fresh memory filesystem. | Keep both calls. Show the empty state before each write. | Step through New, Write and Read twice. The second run begins with no site file. |
| [51 · Read a multiline log](modules/fieldwork/lines/lesson.md) **New**<br>`fieldwork/lines` | Count nonblank lines once each. | Add a two-word line to distinguish lines from words. | Advance one row at a time. Whitespace-only rows leave the count unchanged. |
| [52 · Summarize a batch](modules/fieldwork/aggregate/lesson.md) <br>`fieldwork/aggregate` | Count and sum strictly positive readings. | Keep. Carry both counters into the capstone. | Advance across the star map. Only positive readings change both fields of Stats. |
| [53 · Capstone · Field report](modules/fieldwork/report/lesson.md) **New**<br>`fieldwork/report` | The short example yields 2 samples / 15 total. The course sample yields 3 samples / 24 total. | Keep both logs. Ask learners to predict the two totals before replaying. | Switch Example and input.txt. The ledger shows the selected line, decision, running count and sum, then the formatted report. |


## Review record for First transmission

Two independent model sessions reviewed the seconds lesson. The first flagged unexplained multiplication, the difference between returning and printing, and a premature overflow question. The revised article explains both operations. Practice now asks which assertions catch a constant return. The saved exercise was left intact.

A fresh reader accepted the revised article and preview after inspecting the source and native screenshot. They predicted that 119 seconds for two minutes would show 1:59 and one second short, and that 660 seconds for eleven minutes would show 11:00 and a match. A constant return of 120 still matches the two-minute case alone. Check zero and eleven before judging the rule.

The shared meter received a separate visual review. A fresh reviewer checked the native one-minute match, marker alignment and selector against the shared components and found no blockers. A scratch run of round_trip(1) returned 60 seconds against the requested 120. The red marker stopped at the first tick, the white marker at the second, and the caption reported 60 seconds short.

## First Steps checks

The three articles share a lamp order. Each exercise changes the objects so learners have to apply the idea. The final supply check starts directly in the workspace. The native and terminal versions use the same Markdown.

| Case | Physical count | Deliberate wrong return | Check in My code |
| --- | --- | --- | --- |
| Sensors | 3 | 2 | Two sensors appear |
| Four crates and a loose pair | 14 | 20 | Six extra red marks |
| Two racks | 10 | 7 | Three unlit slots |
| Five boxes of kits | 20 | 11 | Nine missing red marks |

The package tests check the returned number. The tutor also checks for the three story counts in the returned expressions for math and packs. Ask which part of the expression changes if one container disappears. The practice prompts accept more than one valid calculation.

A first Codex review caught an ambiguous zero-sensor message, an unexplained use of “caller” and a missing instruction to switch back from the test tab. Those were corrected. The article tests now run the literal snippets and verify both the failed lamp assertion and its repair.

Claude Opus 5.6 requested revisions after tracing one to three crates and rack returns of 7, 9 and 11. The final question now asks which number to edit, and the article shows a failure line. The rack note explains the light order. The three calculation demos reserve the exercise quantities for My code and omit the unrelated red bracket. A fresh Claude Opus 5.6 source review accepted the revisions after tracing the crate, rack and box cases. The standalone package tests still allow constants.

## Functions and choices checks

The examples for the last two lessons revisit the four-passenger van. My code switches to the rack and battery. The shift scene uses the shared time meters in hours and minutes. Both rows and every sample use the same scale, including when an oversized return expands it. The articles run as Blood fixtures in tutor/article_tests.blood.

| Case | Expected | Wrong program | What to look for |
| --- | --- | --- | --- |
| Three boxes of six | 18 | Add the names | Three boxes of six with a return of 9 |
| Two minutes | 120 s | Add 60 | 1:02 against 2:00 |
| Three minutes each way | 360 s | Count one leg | 3:00 against 6:00 |
| Two hours with five or zero extra minutes | 125 and 120 min | Always add five | First pair matches, second is five minutes over |
| Station sign | Ridge | Add a space | Ridge· and a failed match |
| Mesa on channel 12 | Mesa #12 | Always use channel 7 | Channel 12 beside Mesa·#7 |
| Eight kits | true | Require more than eight | Short bar at eight |
| Battery at 20 percent | ready | Warn at 20 too | Tall warning at 20 |

Claude Opus 5.6 requested separate opening examples, stable shift scales and tests at zero. The revised checks also catch a rack rule that accepts every count except seven and a warning that fires only at 19 percent.

A fresh Claude Opus 5.6 source review accepted the revisions. It checked 125 versus 125 and 420 versus 120 for the two-hour shifts, the van examples, reserved stock count and zero checks. The tutor checks for both bindings in the expression that returns the stock total.

## Modules 3 through 9

Each teaching article has a Blood fixture in the corresponding module test file under tutor. Practice lessons open at the task. A sample result is separate from the source of the result. In particular, a returned string cannot prove a file was written or that a string was moved without cloning.

| Lesson | Input | Incorrect observation | Check |
|---|---|---|---|
| Launch clearance | −1 and waiting | go | Both conditions must hold |
| First positive | 0, 1, 3 | 3 | The first positive value is 1 |
| Reading status | zero | missing | Zero still carries data |
| Append a batch | −1 followed by 0 | Both labelled 0 | Preserve input spelling and count only the second item |
| Positive delay | ? and 0 | Both labelled parse failed | Only the first failed to parse |
| Beacon | Two presses from Off | On after both | The second press returns to Off |
| Field report | 12, noise, 8, 0, 4 | 4 samples / 24 total | Ignoring zero gives three samples |

Claude Opus 5.6 reviewed the seven modules in three groups. The initial reviews accepted Data models, Design patterns and Fieldwork. A fresh review accepted the boundary checks for Types and debugging and Collections, the ticket display and the corrected Ownership and Handling errors captions. Review was source-only. Native builds and exercise checks run separately from review.
