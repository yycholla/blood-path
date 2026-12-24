```blood
namespace lab

priv fn minutes(hours: u64) -> u64 { hours * 60 }

pub fn ticket(hours: u64, extra: u64) -> str {
    let total = minutes(hours) + extra
    "Trip: $total min"
}
```
