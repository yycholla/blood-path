The van driver understands true and false. The sign above the door should say "board" or "leave". How can the same decision choose the words on the sign?

## Start with the question

```blood
pub fn enough(people: u64) -> bool {
    people >= 4
}
```

For three people the answer is false. For four it is true. Keep the question and change what the function gives back.

```blood
pub fn sign(people: u64) -> str {
    if enough(people) {
        "leave"
    } else {
        "board"
    }
}
```

Read **if** as “ask this question”. When the answer is true, Blood uses the value in the first pair of braces. When it is false, Blood uses the value after else. Each path is called a branch. Both paths here must produce text because the sign promises a str.

## Trace one path

Predict sign(3) and sign(4). Which path runs when the fourth person arrives?

Three people see board. The fourth changes the comparison to true, so the sign says leave. You can put the comparison directly after if as well.

```blood
pub fn direct(people: u64) -> str {
    if people >= 4 { "leave" } else { "board" }
}
```

Both versions show the same words. The first lets you reuse the question elsewhere. The second keeps the whole decision in view.

## Your turn

In battery, return "low" **below 20 percent** and "ready" otherwise. Keep the percent input and the str return type.

Write down what 19, 20 and 21 should say. Select My code. A tall bar means the low warning is on. The bars show warnings, not charge levels. Compare the words at all three inputs and run tests.
