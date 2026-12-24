# Bloodpath · Course map

Start with the first edit. For each checkpoint, predict an answer, solve it without the example, then explain why the answer changes when an input changes. The tutor checks results. Use the questions below to check your reasoning.

## 1. First steps

Explain what changes when you edit, save and test a single line. Draw the boxes in Supply check and point to the operation that counts them.

- 01 [Your first edit](modules/start/value/lesson.md) — values
- 02 [Calculate a supply order](modules/start/math/lesson.md) — expressions · integers
- 03 [Read a failing check](modules/start/check/lesson.md) — tests
- 04 [Supply check](modules/start/packs/lesson.md) — **Practice**

## 2. Functions and choices

Trace an input through a named calculation. Explain why shift lengths need one conversion and why a battery at exactly 20 takes the ready branch.

- 05 [Give a value a name](modules/basics/names/lesson.md) — bindings
- 06 [First transmission](modules/basics/seconds/lesson.md) — functions
- 07 [Reuse a calculation](modules/basics/calls/lesson.md) — calls
- 08 [Plan a shift](modules/basics/shift/lesson.md) — **Practice**
- 09 [Words are values](modules/basics/text/lesson.md) — strings
- 10 [Call signs](modules/basics/label/lesson.md) — interpolation
- 11 [Ask a yes or no question](modules/basics/truth/lesson.md) — booleans · comparisons
- 12 [Low battery](modules/basics/battery/lesson.md) — conditions

## 3. Types and debugging

Choose a number, text or truth value to match the problem. Identify a boundary that would expose a wrong comparison.

- 13 [Temperatures below zero](modules/types/signed/lesson.md) — signed
- 14 [Measure a half](modules/types/decimal/lesson.md) — decimals
- 15 [Combine two checks](modules/types/logic/lesson.md) — logic
- 16 [Find the off-by-one bug](modules/types/debug/lesson.md) — debugging · boundary tests
- 17 [Audit the water ration](modules/types/ration/lesson.md) — **Practice**
- 18 [Launch clearance](modules/types/gate/lesson.md) — **Practice**
- 19 [Repair the trip ticket](modules/types/ticket/lesson.md) — **Practice**

## 4. Collections

Walk through a list by hand. Explain when to keep a count, when to keep a collection and when a result can be absent.

- 20 [Walk through a list](modules/collections/walk/lesson.md) — loops · slices · updates
- 21 [Count the peaks](modules/collections/peaks/lesson.md) — counters
- 22 [Keep the signal](modules/collections/clean/lesson.md) — vectors
- 23 [A missing reading](modules/collections/first/lesson.md) — options · early return
- 24 [Rescue the cold samples](modules/collections/review/lesson.md) — **Practice**
- 25 [Locate the first alarm](modules/collections/position/lesson.md) — **Practice**
- 26 [Catch the faulty sensor](modules/collections/counterexample/lesson.md) — **Practice**

## 5. Data models

Choose a record for facts that coexist and an enum for alternatives. Explain why a missing reading differs from zero.

- 27 [Coordinates](modules/models/rise/lesson.md) — structs
- 28 [Make a station badge](modules/models/badge/lesson.md) — **Practice**
- 29 [Radio states](modules/models/link/lesson.md) — enums · pattern matching
- 30 [Describe a missing reading](modules/models/maybe/lesson.md) — **Practice**

## 6. Ownership

Identify which caller can still use a value after a function returns. Distinguish copying text from transferring ownership.

- 31 [Borrow or own](modules/ownership/alert/lesson.md) — borrowing · cloning
- 32 [Shared log](modules/ownership/log/lesson.md) — mutable borrows
- 33 [Hand off a message](modules/ownership/seal/lesson.md) — moves
- 34 [Build a maintenance note](modules/ownership/review/lesson.md) — **Practice**
- 35 [Append a batch](modules/ownership/batch/lesson.md) — **Practice**
- 36 [Keep a copy of a receipt](modules/ownership/receipt/lesson.md) — **Practice**

## 7. Handling errors

Decide when a default is safe. Give an example where hiding an error would mislead the caller.

- 37 [Parse a channel](modules/errors/channel/lesson.md) — parsing · fallbacks
- 38 [Report a failure](modules/errors/interval/lesson.md) — failures · propagation
- 39 [Repair the default](modules/errors/review/lesson.md) — **Practice**
- 40 [Pass on an invalid interval](modules/errors/forward/lesson.md) — **Practice**
- 41 [Audit a batch of delays](modules/errors/screen/lesson.md) — **Practice**

## 8. Design patterns

Use Strategy for a choice of calculation, Adapter to translate an external representation and a state machine when prior events matter. Explain which change each design isolates.

- 42 [Strategy · choose a rule](modules/patterns/strategy/lesson.md) — strategy
- 43 [Adapter · translate a reading](modules/patterns/adapter/lesson.md) — adapter
- 44 [Select a distance rule](modules/patterns/review/lesson.md) — **Practice**
- 45 [Decode a device message](modules/patterns/protocol/lesson.md) — **Practice**
- 46 [A state machine for a beacon](modules/patterns/state/lesson.md) — state machine
- 47 [Keep the alarm latched](modules/patterns/transfer/lesson.md) — **Practice**
- 48 [Count acceptable devices](modules/patterns/survey/lesson.md) — **Practice**

## 9. Fieldwork

Separate loading text from interpreting it. Trace each input line, then reconcile both totals with the final report.

- 49 [A virtual filesystem](modules/fieldwork/station/lesson.md) — services · memfs
- 50 [Test a station in isolation](modules/fieldwork/sandbox/lesson.md) — **Practice**
- 51 [Read a multiline log](modules/fieldwork/lines/lesson.md) — line processing
- 52 [Summarize a batch](modules/fieldwork/aggregate/lesson.md) — aggregation
- 53 [Capstone · Field report](modules/fieldwork/report/lesson.md) — **Practice**
