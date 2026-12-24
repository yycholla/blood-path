A night watch leaves one note per line. Two words can describe one event. An empty line can separate shifts. Counting words or line breaks would give the wrong number of events.

## Find the boundaries

```blood
let log = "wind rose\n   \nrain"
```

Inside quotes, a backslash followed by n stands for one line break. The first line has two words. The middle line holds three spaces. The last line ends with the last letter of rain.

How many times will this loop run?

```blood
pub fn rows(text: str) -> u64 {
    let count: u64 = 0
    for line in text.lines() {
        count += 1
    }
    count
}
```

The call to **lines()** gives the loop one line at a time, in order. All three lines reach the loop, even the one made of spaces. No final line break is needed to visit rain.

## Ask a question about one line

```blood
pub fn is_gap(line: str) -> bool {
    line.trim() == ""
}
```

The call to trim removes whitespace from both ends. It leaves the space inside wind rose. Predict is_gap for each line before reading on.

Only the middle line gives true. The loop above counts every visit. To count events, decide on each visit whether to change the counter. The comparison != asks whether two values differ.

## Your turn

In occupied, count lines containing text **after trimming**. A line with several words counts once.

In My code choose Set B. Predict the count after the first two lines, then the third. A dot marks a space. Run tests and explain why adding a final line break leaves the event count unchanged.
