```blood
namespace lab

// Append a reading to the existing log only when it
// is positive. Keep prior entries.
pub fn record(mut log: Vec<i64>, value: i64) {
    if value > 0 { log.push(value) }
}
```
