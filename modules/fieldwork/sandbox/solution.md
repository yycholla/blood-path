```blood
namespace lab

priv fn station(path: str) -> str needs { std.sys.Fs } {
    let text = std.sys.Fs.read_text(path) ?? "offline"
    text.trim()
}

pub fn probe() -> str fails { std.sys.IoError } {
    provide { std.sys.MemFs } {
        std.sys.write_text("site", "  Ridge  " )?
        station("site")
    }
}
```
