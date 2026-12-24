```blood
namespace lab

pub fn status(value: Option<i64>) -> str {
    match value {
        .None => "missing",
        .Some(n) => "reading $n",
    }
}
```
