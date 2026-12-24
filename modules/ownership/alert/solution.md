```blood
namespace lab

// Copy the name, append ! to the copy and return it.
// Keep the input available to the caller.
pub fn alert(name: str) -> str {
    let copy = name.clone()
    copy.push("!")
    copy
}
```
