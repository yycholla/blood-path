Two crews picked up batteries. The clerk needs the movements for each pickup, in order. The number two tells you how many visits there were, but the clerk needs the entries themselves.

## Build a list

```blood
let pickups: Vec<i64> = []
pickups.push(-2)
pickups.push(-5)
pickups
```

A **vector** is a list that can grow. Vec<i64> says what kind of value each entry holds. The angle brackets around i64 belong to the type. The empty square brackets give the vector its starting contents.

Read pickups.push(-2) as “add -2 at the end of pickups”. A function called on a value using a dot is called a method. The second push leaves the first entry in place. The final list is [-2, -5].

## Change what the loop remembers

In the visits example, each withdrawal added one to a counter. Keep the same question and save the signed movement instead.

```blood
pub fn withdrawals(changes: [i64]) -> Vec<i64> {
    let pickups: Vec<i64> = []
    for change in changes {
        if change < 0 {
            pickups.push(change)
        }
    }
    pickups
}
```

The slice is the list you read. The vector is a new list you build. Selecting entries by a rule like this is called filtering.

## Follow a repeated value

```blood
withdrawals([-5, 3, -2, -5])
```

Write the list after each step. Should the second -5 appear?

After the first pickup you have [-5]. The delivery leaves that list alone. The next two pickups give [-5, -2, -5]. Two identical movements still represent separate visits. If no one visits, the vector stays empty. In a test, .is_empty() asks whether a list has no entries.

## Your turn

In clean, return a new vector containing every **nonnegative reading** from readings. Keep zero, repeated values and the original order. Build the list with **push inside a loop**.

Predict the result for [5, -1, 0, 5]. In My code, follow Set A through zero and both tens. KEEP means the output changed. Check the actual list too. Did the right number appear at the end each time? Run tests.
