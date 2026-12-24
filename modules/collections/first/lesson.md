The crew records remaining stock after each delivery or pickup. You need the first reading at or below two batteries. A reading of zero means the shelf really was empty. How would you report a day when stock never ran low?

## Leave room for a missing answer

```blood
pub fn shortage(stock: [i64]) -> Option<i64> {
    for left in stock {
        if left <= 2 {
            return .Some(left)
        }
    }
    .None
}
```

Read **Option** as “there may be an answer”. The i64 inside the angle brackets describes the number you might find. The leading dot in .Some or .None selects one of the two possibilities for this type.

.Some(0) holds a real reading of zero. The parentheses enclose the reading. .None carries no reading at all.

## Stop when you know

```blood
shortage([7, 2, 0])
```

Predict the result. Does the later zero replace the two?

The 7 fails the check, so the loop moves on. At 2 the comparison succeeds. The word return immediately ends the entire function and gives back .Some(2). This is an **early return**. The loop never reaches 0.

## Finish the search

```blood
shortage([7, 5])
shortage([])
```

Neither call finds a low reading. Both reach the final .None. Imagine putting that answer inside the loop as soon as a number is too high. Which later reading would you miss in the first example?

## Your turn

Practice early return. Use a loop and return from inside it as soon as you find a match.

In first, return the **first positive reading** inside .Some. Skip zero and negatives. Return .None when the list contains no positive number.

Predict first([0, 8, 3]). In My code, choose Set A. Each step makes a fresh call with one more reading. Should a later ten change the earlier answer? Try Set B and run tests.
