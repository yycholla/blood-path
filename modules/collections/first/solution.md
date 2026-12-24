```blood
namespace lab

// Find the first positive reading, or return .None if
// there is none.
pub fn first(readings: [i64]) -> Option<i64> {
    for value in readings {
        if value > 0 { return .Some(value) }
    }
    .None
}
```
