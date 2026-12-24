```blood
namespace lab

pub enum Link { Lost, Live(u64) }

// Return offline for .Lost and channel N for
// .Live(N).
pub fn describe(state: Link) -> str {
    match state {
        .Lost => "offline",
        .Live(n) => "channel $n",
    }
}
```
