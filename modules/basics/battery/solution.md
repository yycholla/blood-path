```blood
namespace lab

// Return low below 20 percent, ready otherwise.
// Decide where 20 belongs before coding.
pub fn battery(percent: u64) -> str {
    if percent < 20 { "low" } else { "ready" }
}
```
