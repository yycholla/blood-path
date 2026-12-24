```blood
namespace lab

// Read one unsigned value per line. Ignore blank,
// invalid and zero readings. Return the count and sum
// as 2 samples / 15 total. Assume the sum fits u64.
pub fn report(text: str) -> str {
    let count: u64 = 0
    let sum: u64 = 0
    for line in text.lines() {
        let value = std.num.parse_u64(line.trim()) ?? 0
        if value > 0 {
            count += 1
            sum += value
        }
    }
    "$count samples / $sum total"
}
```
