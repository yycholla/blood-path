```blood
namespace lab

pub fn cold(values: [i64]) -> Vec<i64> {
    let kept: Vec<i64> = []
    for n in values {
        if n < 0 { kept.push(n) }
    }
    kept
}
```
