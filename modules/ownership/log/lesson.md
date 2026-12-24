The route desk keeps a list of group sizes. One group of three has left. A group of five arrives. If the clerk writes five on a copy and puts it away, the next clerk still sees only three on the desk.

## Who should see the change?

Here is a function that builds a separate list. Follow what happens to the original.

```blood
pub fn draft(groups: Vec<i64>, size: i64) -> Vec<i64> {
    let copy = groups.clone()
    copy.push(size)
    copy
}
```

For a list containing 3 and a new size of 5, draft returns [3, 5]. The clerk's list is still [3]. A draft is useful for a proposed trip. A confirmed booking needs to change the desk's own list.

## Write in the existing list

```blood
pub fn book(mut groups: Vec<i64>, size: i64) {
    groups.push(size)
}
```

The word **mut** grants the function permission to change the caller's list during the call. This is a mutable borrow. It is exclusive. While book has that access, the same list cannot also be lent out to someone else.

There is no arrow on the first line. This function has no result for you to collect. Its work shows up in the list you already have. In an empty starter, () stands for the value used when there is no useful result.

## Read the calls

```blood
let desk: Vec<i64> = [3]
book(mut desk, 5)
book(mut desk, 5)
```

The caller writes mut too. It tells you which value might change without having to open the function. Why can the second group book even though the first call needed exclusive access?

Each call finishes before the next begins. After the first call desk holds [3, 5]. The borrow has ended and the same list is available again. The second group also has five people, so the final list is [3, 5, 5].

## Your turn

Keep the first line of record. Replace the empty action () with code that appends value to log **only when it is positive**. Preserve all earlier entries, even when two readings are equal. Change the borrowed list directly, **without a clone**.

My code starts with [7]. Follow Set A through zero and both tens. KEEP means the log changed. Check which value was appended. Does Set B ever change the log? Run tests.
