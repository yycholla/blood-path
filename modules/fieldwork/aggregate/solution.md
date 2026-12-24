```blood
namespace lab

pub struct Stats { pub count: u64, pub total: i64 }

pub fn summarize(values: [i64]) -> Stats {
    let count: u64 = 0
    let total: i64 = 0
    for n in values {
        if n > 0 {
            count += 1
            total += n
        }
    }
    Stats { count, total }
}
```
