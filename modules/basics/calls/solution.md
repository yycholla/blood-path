```blood
namespace lab

priv fn seconds(minutes: u64) -> u64 { minutes * 60 }

pub fn round_trip(minutes: u64) -> u64 {
    seconds(minutes) * 2
}
```
