The store clerk records [3, -2, -2, 0]. A negative movement means a crew collected batteries. How many times did a crew visit? Knowing the final stock cannot tell you that.

## Decide what one mark means

On paper, put a tick beside each negative movement. The two withdrawals took four batteries in all, but there are only two ticks. Each tick stands for one visit.

```blood
pub fn visits(changes: [i64]) -> u64 {
    let count: u64 = 0
    for change in changes {
        if change < 0 {
            count += 1
        }
    }
    count
}
```

A **counter** is a running total where each qualifying event adds one. The movements can be negative. The number of visits starts at zero and only goes up, so u64 fits.

Read the braces from the inside out. Only a withdrawal runs the update. The loop still looks at every movement. Once all movements have been checked, the final count gives the answer.

## Try a larger withdrawal

```blood
visits([3, -8, -2, 0])
```

Predict the result. Now replace -8 with 0. How many ticks disappear?

The first call still gives two visits. Changing -8 to 0 removes one tick. The size of the withdrawal never enters the update. If you added the actual movement, taking eight batteries would make the count go down.

## Your turn

In peaks, return how many readings are **strictly above** limit. Count each occurrence, including repeated high readings. Visit the readings **in a loop**. Use the supplied limit, which can be negative.

In My code, Set A uses a limit of 4. Predict the count at 4 and after each of the two tens. Then check the test with a negative limit. Would a rule that always compares with 4 pass it? Run tests.
