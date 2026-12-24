```blood
namespace lab

pub fn occupied(text: str) -> u64 {
    let count: u64 = 0
    for line in text.lines() {
        if line.trim() != "" { count += 1 }
    }
    count
}
```
