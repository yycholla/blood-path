The weather desk keeps a low and a high temperature for each day. Monday ran from -3 to 5 degrees. Tuesday ran from 2 to 9. How easy would it be to use Monday's low with Tuesday's high by mistake?

## Keep a day together

Here is a familiar calculation. The spread tells us how far apart the two temperatures are.

```blood
pub fn spread(low: i64, high: i64) -> i64 {
    high - low
}
```

The call spread(-3, 5) gives 8. The call spread(-3, 9) also works, but it mixes two days. We can give each day a single value that travels through the program with both readings attached.

```blood
pub struct Day {
    pub low: i64,
    pub high: i64,
}
```

The word **struct** defines a new type. We chose the name Day. Each named part is a field. Read low: i64 as “the field called low holds a signed whole number”. The commas separate fields. The word pub lets other code use the type and its fields.

## Make a value

```blood
let monday = Day { low: -3, high: 5 }
let tuesday = Day { low: 2, high: 9 }
```

In the definition, a type follows each colon. Here a value follows it. We have two days, each with its own low and high. A dot selects one field. What are monday.high and tuesday.low?

## Pass one day

```blood
pub fn range_of(day: Day) -> i64 {
    day.high - day.low
}
```

The two fields you just selected are 5 and 2. Now trace range_of(monday). The whole day goes into the function. Inside, day.high is 5 and day.low is -3. The arithmetic still gives 8. The call now asks you to pick a day once.

Predict range_of(tuesday). If only Tuesday's low changes, which part of Monday's result should change?

## Your turn

Each Point contains x, the sideways position, and y, the elevation. The pair (2, 10) means x is 2 and y is 10. Read start and end as two separate points.

Keep Point and the first line of rise. Return the **vertical change** from start to end. A climb gives a positive number and a descent gives a negative one.

In My code compare A to B with B to A. What should happen to the sign? Then try Across, where only x changes. Run tests. In the terminal, save and press Enter to test.
