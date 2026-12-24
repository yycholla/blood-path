```blood
namespace lab

pub enum Mode { Highest, Total }

priv fn higher(a: i64, b: i64) -> i64 { if a > b { a } else { b } }

pub fn score(mode: Mode, a: i64, b: i64) -> i64 {
    match mode {
        .Highest => higher(a, b),
        .Total => a + b,
    }
}
```
