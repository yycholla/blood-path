```blood
namespace lab

pub fn clearance(temp: i64, ready: bool) -> str {
    if ready && temp >= 0 { "go" } else { "hold" }
}
```
