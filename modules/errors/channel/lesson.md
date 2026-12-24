The label printer asks how many copies to make. Its keypad sends the text "12". The printer needs a count it can multiply by the number of pages. How do you get from two characters to a number?

## Read the digits

```blood
pub fn copies(text: str) -> u64 {
    std.num.parse_u64(text) ?? 1
}
```

Turning text into a value by reading its structure is called **parsing**. The dots in std.num.parse_u64 lead to a function in the standard library, a collection of tools that comes with Blood. This one reads an unsigned whole number.

Read ?? as “if that fails, use this instead”. The printer's rule is to make one copy if it cannot read the request. That replacement is a **fallback**.

Trace copies("12") and copies("two"). The digits give 12. The letters cannot be read as a u64, so the second call gives 1. A negative number or a number too large for u64 also needs a fallback.

## Clean the edges

An operator pastes a count from a table. The copied cell includes spaces around the digits. Clean up that text before asking the parser to read it.

```blood
pub fn pasted(text: str) -> u64 {
    let clean = text.trim()
    std.num.parse_u64(clean) ?? 1
}
```

The dot after text asks for an operation on that value. The empty parentheses call trim. It gives back text with whitespace such as spaces and tabs removed from both ends. It leaves spaces in the middle alone.

```blood
pasted(" 12 ")
pasted("1 2")
pasted("0")
```

Predict which calls use the fallback. Compare what remains after trimming each one.

The first becomes "12". The second still has a gap between the digits, so the printer makes one copy. The third gives zero. Parsing succeeded, even if printing zero copies seems unusual.

## Your turn

In channel, trim the text and read a u64. Return 7 **only when parsing fails**. Channel zero is valid.

Compare " 12 ", "0", "?" and "7" on paper. Select My code and compare ? with 7. Can the returned number alone tell you which input needed the fallback? Run tests, including the negative input.
