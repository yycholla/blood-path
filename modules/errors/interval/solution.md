```blood
namespace lab

// Reject zero with std.Malformed { at: 0 }. Otherwise
// return the supplied interval.
pub fn interval(n: u64) -> u64 fails { std.Malformed } {
    if n == 0 { fail std.Malformed { at: 0 } }
    n
}
```
