The crew marks every crate with a destination and a number. A fixed sign works until the next crate goes somewhere else.

## Separate the moving parts

```blood
pub fn fixed() -> str {
    "Bay / 4"
}
```

Read the next version from left to right. Which characters will still be there on a crate bound for Pine?

```blood
pub fn tag(place: str, number: u64) -> str {
    "$place / $number"
}
```

The first input holds text. The second holds a whole number. Inside the quotes a dollar sign tells Blood to insert the value of the name that follows it. This is called **interpolation**. The slash and its two spaces stay exactly where you typed them.

## Trace two signs

```blood
tag("Bay", 4)
tag("Pine", 10)
```

The first call produces the same text as fixed(). Predict the second sign, including its spaces. Does the dollar sign appear?

The second sign reads Pine / 10. Blood writes the digits of the number into the text. Without the dollar sign before number, the sign would end with the word number.

## Your turn

In label, format the station and channel so label("Mesa", 7) returns **Mesa #7**. Keep one space before the hash and none after it.

Replace the whole expression inside the braces. The starter's station.clone() only copies the station name. Use interpolation to insert both inputs. In My code compare Mesa 12 with São 12. Check the accent and the spacing, then run tests.
