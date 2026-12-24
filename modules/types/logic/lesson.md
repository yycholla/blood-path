A van can leave with at least four passengers. It has six seats. The old check lets seven passengers board. How can you keep the minimum and also enforce the seat limit?

## Ask both questions

```blood
pub fn enough_people(n: u64) -> bool {
    n >= 4
}
```

Seven passes that check. A second question catches the crowded van. Does the passenger count fit in six seats?

```blood
pub fn fits(n: u64) -> bool {
    n <= 6
}
```

Predict both answers for 3, 5 and 7 passengers. Which count gets two yes answers?

## Combine the answers

```blood
pub fn can_leave(n: u64) -> bool {
    enough_people(n) && fits(n)
}
```

Read **&&** as “and”. Both sides must be true. At three the van fits everyone but lacks a fourth passenger. At seven the seventh passenger has no seat. Only five passes both checks among those three counts.

Each helper returns a bool. You can also write the two questions directly.

```blood
pub fn allowed(n: u64) -> bool {
    n >= 4 && n <= 6
}
```

The name n appears twice because each side asks a complete question. What happens at four and six?

## When either one is enough

The dispatcher wants a warning if the van is too empty or too crowded.

```blood
pub fn warn(n: u64) -> bool {
    n < 4 || n > 6
}
```

The two vertical lines mean “or”. At least one side must be true. Four and six are both allowed, so neither triggers this warning. Why would joining these warning checks with && silence every warning?

## Your turn

In safe, return true for temperatures from -2 through 5 degrees, **including both ends**. Return false outside that range.

Write down the answers for -3, -2, 0, 5 and 6. Compare them with My code and run tests. If either outside value passes, trace each comparison separately.
