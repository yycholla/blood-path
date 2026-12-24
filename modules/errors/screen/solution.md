```blood
namespace lab

pub fn accepted(lines: [str]) -> u64 {
    let count: u64 = 0
    for line in lines {
        let n = std.num.parse_u64(line.trim()) ?? 0
        if n > 0 { count += 1 }
    }
    count
}
```
