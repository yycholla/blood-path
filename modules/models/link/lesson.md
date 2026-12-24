A parcel can be waiting at the desk, riding in a numbered van or already delivered. A van number makes sense only during the ride. How would you store the status without asking the desk clerk to invent a number for a delivered parcel?

## Pick one possibility

A struct keeps several fields together. Here we need to choose one of several shapes. Blood calls this kind of type an **enum**. Each choice is a variant.

```blood
pub enum Parcel {
    Waiting,
    InVan(u64),
    Delivered,
}
```

The commas separate the choices. InVan carries a whole number, so the type goes in parentheses. Waiting and Delivered carry nothing. Even van zero has its own number. We can keep it distinct from a parcel that has yet to leave.

## Turn a status into words

```blood
pub fn notice(parcel: Parcel) -> str {
    match parcel {
        .Waiting => "at desk",
        .InVan(n) => "van $n",
        .Delivered => "arrived",
    }
}
```

Read **match** as “which shape did I receive?” Each row starts with a pattern. The dot introduces a variant of the type Blood expects here. The arrow => connects that pattern to the answer it gives. The comma finishes the row.

Follow the middle row closely. The name n stands for the number inside this particular parcel status. It is available in that row's answer. Interpolation puts the digits into the text. All three answers are strings, as the return type promises.

## Trace the choice

```blood
notice(.Waiting)
notice(.InVan(0))
notice(.InVan(8))
```

Predict each message. How many different rows of the match do these three calls use?

The first gives at desk. Both remaining calls use the middle row, giving van 0 and van 8. The last row still matters. Blood checks that every possible variant has an answer, even if your examples leave one out.

You have seen this idea before. An Option can be .None or .Some with a value inside. A match can take that value out in the same way that .InVan(n) gave us a van number.

## Your turn

A radio Link can be .Lost or .Live with a channel number. Leave Link alone. In describe, match on state. Return "offline" for a lost link. For a live link return "channel " followed by the number, including **channel zero**.

In My code compare ? (lost) with 0 (live). Check the exact text, then choose a different number. Does the message change with it? Run tests.
