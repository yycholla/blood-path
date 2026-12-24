```blood
namespace lab

// Read the station file and trim its contents. Use
// unknown if the file is missing.
pub fn station(path: str) -> str needs { std.sys.Fs } {
    let text = std.sys.Fs.read_text(path) ?? "unknown"
    text.trim()
}
```
