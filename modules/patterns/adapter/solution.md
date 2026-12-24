```blood
namespace lab

pub struct Legacy { pub km: i64 }
pub struct Reading { pub metres: i64 }

pub fn adapt(old: Legacy) -> Reading {
    Reading { metres: old.km * 1000 }
}
```
