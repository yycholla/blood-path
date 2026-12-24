The station has a locker marked 07. A count of seven keys can be written as 7. If you print 7 on the replacement sign, though, the sign no longer matches the locker.

## Keep the spelling

```blood
pub fn keys() -> u64 {
    7
}
```

```blood
pub fn locker() -> str {
    "07"
}
```

The function shape is familiar. Look at the word after the arrow. The type **str** means a string, a sequence of text characters. The double quotes mark where the text starts and ends. The two characters inside are 0 and 7. The quotes themselves stay off the sign.

You can multiply the number of keys. For the label you care about the exact characters and their order. Even a space counts.

## Inspect the edges

Predict which of these comparisons give true, meaning the two sides match. False means they differ.

```blood
"Bay" == "bay"
"Bay" == "Bay "
"Bay" == "Bay"
```

The first pair differs at the capital B. The second has a space just before the closing quote on the right. Only the third pair matches.

What would a blank sign say? Two quotes together, "", give empty text. A space between the quotes gives a string with one character.

## Your turn

Return the station name **Ridge** from site. Keep the capital R and the double quotes.

First try a space after the last letter, inside the quotes. Predict whether the sign matches. In My code a dot marks each space. Run tests, remove the extra space and test again.
