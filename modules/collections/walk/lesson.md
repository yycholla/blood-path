The store opens with eight batteries. A delivery adds three, a crew takes two, and a second delivery adds three. You can write the closing stock in one line.

```blood
8 + 3 - 2 + 3
```

Tomorrow there may be twenty deliveries or none. How could the clerk keep the same calculation and change just the list of movements?

## Keep a running balance

Imagine writing 8 at the top of a page. Each time you read a movement, cross out the old balance and write the new one.

```blood
let stock: i64 = 8
stock = stock + 3
stock = stock - 2
stock = stock + 3
stock
```

The first line gives stock an initial value. The colon tells Blood to use signed whole numbers. On the second line, read the right side first. The old 8 plus 3 gives 11. The equals sign replaces the value of stock with 11. This is an **update**. Follow the next two lines. Do you get the same answer as before?

## Let the list supply the next number

```blood
pub fn closing(changes: [i64]) -> i64 {
    let stock: i64 = 8
    for change in changes {
        stock += change
    }
    stock
}
```

The square brackets around i64 describe a **slice**, a view of a sequence of signed numbers. A call can supply the sequence in brackets, with commas between the entries.

```blood
closing([3, -2, 3])
```

Read for change in changes as “take each movement in order and call it change”. The braces after for enclose the work to repeat. This is a loop. The short form stock += change means stock = stock + change. Adding a negative movement takes batteries away.

The first movement brings the balance to 11, the second to 9 and the third to 12. The last stock sits outside the loop, so you give back the closing balance once.

## A quiet day

Predict closing([]). The empty brackets contain no movements. The loop runs zero times and the opening eight are still there. What would happen if you wrote the opening balance inside the loop each time?

## Your turn

In sum, return the sum of all the signed numbers in values. An empty list should give zero. Name your running sum total. Return it **after the loop**.

Predict the totals after 4, then -2, then 6. In My code, follow the different readings in Set A one at a time. Each step runs your function on the list so far. What happens at zero? Run tests. In the terminal, save and press Enter to test.
