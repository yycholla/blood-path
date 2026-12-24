```blood
namespace lab

priv fn minutes(hours: u64) -> u64 { hours * 60 }

pub fn shift(hours: u64, extra: u64) -> u64 {
    let base = minutes(hours)
    base + extra
}
```
