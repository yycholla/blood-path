```blood
namespace lab

pub fn alarm(values: [i64]) -> Option<u64> {
    let position: u64 = 0
    for n in values {
        position += 1
        if n > 9 { return .Some(position) }
    }
    .None
}
```
