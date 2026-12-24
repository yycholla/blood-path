A note on the supply shelf says 2 * 5. Is that two racks with five slots each, or five racks with two slots each? The total fits either room. A carpenter building the racks needs to know which room you mean.

## Put the units back

Here is the calculation from the first module, inside a function.

```blood
pub fn slots() -> u64 {
    2 * 5
}
```

Give each number a name. Before multiplying, read the two names aloud.

```blood
pub fn capacity() -> u64 {
    let racks = 2
    let slots_per_rack = 5
    racks * slots_per_rack
}
```

Read let racks = 2 as “let racks stand for two”. This connection between a name and a value is a **binding**. One equals sign gives a name a value here. The two equals signs in a test ask whether two values agree.

The underscore joins words into one name. Blood reads these lines in order, so the final line can use both names. They belong to this function body. Another function can use its own racks without changing this one.

## Change the room

A third rack arrives with five slots. Which line changes? Predict the result before tracing the last line.

Changing racks to 3 gives 3 * 5, or 15 slots. The multiplication stayed exactly where it was. If each rack gained a slot instead, which name would you change?

## Your turn

The store has three boxes with six items in each. In stock, keep boxes. Use the name per_box for the number in one box. Return the total using **both names**.

In My code, count the boxes and the items inside one. Compare those counts with the returned total. Run tests. In the terminal, save and press Enter to test.
