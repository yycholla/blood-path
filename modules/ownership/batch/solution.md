```blood
namespace lab

pub enum Mode { Short, Long }

pub fn append_valid(mut log: Vec<i64>, batch: [i64], mode: Mode) -> u64 {
    let limit: i64 = match mode { .Short => 5, .Long => 10 }
    let added: u64 = 0
    for n in batch {
        if n >= 0 && n <= limit {
            log.push(n)
            added += 1
        }
    }
    added
}
```
