```blood
namespace lab

// Append a period to the owned message and return it.
pub fn seal(move message: str) -> str {
    message.push(".")
    message
}
```
