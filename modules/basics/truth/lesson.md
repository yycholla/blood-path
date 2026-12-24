The van can leave once four people have boarded. The driver only needs a yes or no. What should the driver hear when the fourth person steps aboard?

## A value with two possibilities

You have used == in a test. The comparison produces a value of its own. Its type is **bool**, short for Boolean. Its only values are true and false. They have no quotes.

```blood
pub fn exactly(people: u64) -> bool {
    people == 4
}
```

This gives true at four. What does it give at five? A fifth passenger should still be able to leave. The question needs to include larger counts too.

## Find the edge

```blood
pub fn enough(people: u64) -> bool {
    people >= 4
}
```

Read > as “greater than” and >= as “greater than or equal to”. In the other direction, < means “less than” and <= includes equality too. The comparison itself is the value returned.

Predict both answers at three, four and five. Which count separates these two rules?

At three both are false. At four both are true. At five only enough gives true. Now imagine dropping the equals sign from >=. Which passenger would notice the mistake?

## Your turn

A rack holds eight kits. In full, return true when the count **reaches or exceeds** eight. Return false below that.

Predict the answers for 7, 8 and 9 before selecting My code. Tall bars mean true. The red bar marks your selection. Compare the three answers and run tests.
