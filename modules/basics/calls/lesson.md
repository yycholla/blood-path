The radio sends each message twice. Today the operator wants a count of all sends, including one test send before the messages go out. The rule for backups already lives in a function. Where should the extra send go?

## Keep one job in each function

```blood
priv fn sends(messages: u64) -> u64 {
    messages * 2
}
```

The word priv keeps this helper private to its package, the group of code files that belong together. A **helper** is an ordinary function another function uses to do part of a job.

Here are two ways to count the day's traffic. Read the last line of each body.

```blood
pub fn copied(n: u64) -> u64 {
    n * 2 + 1
}
```

```blood
pub fn traffic(n: u64) -> u64 {
    let regular = sends(n)
    regular + 1
}
```

Predict traffic(3). Follow the value into sends and then back out. What name does the answer get?

## Follow the return

The 3 starts as n. Inside sends it is called messages. The helper returns 6. Back in traffic, regular stands for that 6. Adding one gives 7.

The two versions agree today. Suppose every message now needs three sends. Changing the helper updates traffic. The copied calculation still doubles the count. That is the cost of repeating a rule.

## Two inputs

Sometimes a job needs two numbers. Suppose the operator can choose how many test sends to make.

```blood
pub fn daily(n: u64, tests: u64) -> u64 {
    sends(n) + tests
}
```

A comma separates the inputs. Position matters. In daily(3, 2), the 3 goes to n and the 2 goes to tests. That gives 6 + 2. Would daily(2, 3) give the same answer?

## Your turn

A walk to the relay takes the same time each way. The input to round_trip is the minutes for **one leg**. Return seconds for the whole trip. Leave the seconds helper alone and call it from round_trip.

Sketch the two legs for a three-minute walk each way. Compare My code with the requested time for 3 and 0. Why might zero hide a missing leg? Run tests, including the seven-minute walk.
