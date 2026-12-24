```blood
namespace lab

pub struct Point { pub x: i64, pub y: i64 }

// Return the vertical change from start to end,
// including negative descents.
pub fn rise(start: Point, end: Point) -> i64 {
    end.y - start.y
}
```
