```blood
namespace lab

// Format a station and channel as Mesa #7. Keep the
// space and hash.
pub fn label(station: str, channel: u64) -> str {
    "$station #$channel"
}
```
