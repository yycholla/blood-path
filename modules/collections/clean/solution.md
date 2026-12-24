```blood
namespace lab

// Collect the nonnegative readings in order, keeping
// zeros and duplicates.
pub fn clean(readings: [i64]) -> Vec<i64> {
    let out: Vec<i64> = []
    for value in readings {
        if value >= 0 { out.push(value) }
    }
    out
}
```
