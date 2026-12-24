```blood
namespace lab

pub struct Reading { pub metres: i64 }

priv fn adapt(km: i64) -> Reading { Reading { metres: km * 1000 } }

pub fn accepted(values: [i64]) -> u64 {
    let count: u64 = 0
    for n in values {
        let reading = adapt(n)
        if reading.metres >= 0 && reading.metres <= 2000 { count += 1 }
    }
    count
}
```
