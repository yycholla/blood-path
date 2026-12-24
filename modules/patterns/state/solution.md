```blood
namespace lab

@derive(Eq)
pub enum Beacon { Off, On }

pub fn step(state: Beacon, pressed: bool) -> Beacon {
    if pressed {
        match state {
            .Off => .On,
            .On => .Off,
        }
    } else { state }
}
```
