```blood
namespace lab

pub struct Device { pub km: i64 }
pub enum Rule { Combine, Difference }

priv fn adapt(d: Device) -> i64 { d.km * 1000 }

pub fn choose(rule: Rule, old: Device, current: i64) -> i64 {
    let metres = adapt(old)
    match rule {
        .Combine => metres + current,
        .Difference => metres - current,
    }
}
```
