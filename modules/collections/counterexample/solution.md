```blood
namespace lab

priv fn allowed(n: i64) -> bool { n >= 1 && n <= 10 }
priv fn faulty(n: i64) -> bool { n >= 1 && n < 10 }

pub fn counterexample() -> i64 {
    10
}
```
