```blood
namespace lab

// Trim surrounding whitespace, parse an unsigned
// integer and use 7 when parsing fails.
pub fn channel(text: str) -> u64 {
    std.num.parse_u64(text.trim()) ?? 7
}
```
