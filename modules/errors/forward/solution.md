```blood
namespace lab

priv fn positive(n: u64) -> u64 fails { std.Malformed } {
    if n == 0 { fail std.Malformed { at: 0 } }
    n
}

pub fn window(n: u64) -> u64 fails { std.Malformed } {
    if n > 60 { fail std.Malformed { at: 0 } }
    let valid = positive(n)?
    valid * 2
}
```
