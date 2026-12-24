```blood
namespace lab

pub fn delay(text: str) -> u64 {
    let n = std.num.parse_u64(text.trim()) ?? 30
    if n == 0 { 30 } else { n }
}
```
