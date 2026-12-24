```blood
namespace lab

@derive(Eq)
pub enum Alarm { Quiet, Ringing }

pub fn next_alarm(state: Alarm, danger: bool) -> Alarm {
    match state {
        .Ringing => .Ringing,
        .Quiet => if danger { .Ringing } else { .Quiet },
    }
}
```
