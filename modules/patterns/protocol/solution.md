```blood
namespace lab

pub enum Signal { Lost, Live(u64) }

pub fn decode(text: str) -> str {
    let n = std.num.parse_u64(text.trim()) ?? 0
    let signal = if n >= 1 && n <= 9 { Signal.Live(n) } else { Signal.Lost }
    match signal {
        .Lost => "offline",
        .Live(value) => "channel $value",
    }
}
```
