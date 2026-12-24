A printer can choose one copy after a typo. A parcel locker cannot safely choose a door after a bad request. There are three doors, numbered 1 through 3. What should the locker do with a request for door 4?

## Leave the decision to the caller

```blood
pub fn door(n: u64) -> u64 fails { std.Malformed } {
    if n == 0 || n > 3 {
        fail std.Malformed { at: 0 }
    }
    n
}
```

Read the first line as a promise with two outcomes. A successful call returns a u64. The word **fails** lists which problems the function can report. The braces around std.Malformed belong to that list. The next opening brace begins the work.

The two vertical lines mean either invalid case is enough. The word fail stops the function immediately. The value std.Malformed describes invalid input. Its field at gives a position starting from zero. Here we flag the start of the request because the whole number is invalid.

Trace door(3) and door(4). Which call reaches the last line? A failure carries information about a problem. Returning the number 0 would count as a successful call.

## Pass the problem along

The dispatch program makes a label only after checking the door number.

```blood
pub fn slip(n: u64) -> str fails { std.Malformed } {
    let valid = door(n)?
    "Door $valid"
}
```

The single question mark takes the successful value or passes the failure out of slip immediately. This is called **propagation**. The first line of slip lists the problem it can pass on.

Predict slip(2). Now trace slip(4). Which line never runs in the second case?

## Choose where to recover

```blood
pub fn display(n: u64) -> str {
    slip(n) ?? "Ask the desk"
}
```

For door 2 the display reads Door 2. For door 4 the label was never made. The display chooses a message instead. It handles the failure here, so it needs no fails list.

## Your turn

A timer needs a positive interval. In interval, **reject zero** with fail std.Malformed { at: 0 }. Return the supplied number unchanged for every positive input. Keep the existing fails list.

Compare 0 and 1 in My code. A numeric zero is different from a failure. Run tests. In the test file, why can the same rejected call give different numbers after two different fallbacks?
