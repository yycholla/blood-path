```blood
namespace lab

// Count readings strictly above the limit. Include
// repeated peaks.
pub fn peaks(readings: [i64], limit: i64) -> u64 {
    let count: u64 = 0
    for value in readings {
        if value > limit { count += 1 }
    }
    count
}
```
