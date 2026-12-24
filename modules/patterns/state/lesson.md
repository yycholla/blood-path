A fan cools the parcel store. Start it when the temperature reaches 25 degrees. Stop it when the temperature falls to 20 or below. The gap keeps the motor from switching every time a reading wobbles by one degree.

## When the latest input is insufficient

```blood
pub fn hot(degrees: i64) -> bool {
    degrees >= 25
}
```

Consider two afternoons. On the first, the temperature rises from 19 to 22. On the second it falls from 26 to 22. The function gives false at 22 both times. Should the fan behave the same way?

On the first afternoon it has yet to start. On the second it is still cooling the store. The missing fact is whether it was running just before this reading.

## Name what survives

```blood
@derive(Eq)
pub enum Fan { Stopped, Running }
```

The **state** is the information we carry from one step to the next. The line @derive(Eq) asks Blood to provide equality checks for the enum so a test can compare two fan states.

```blood
pub fn cool(state: Fan, degrees: i64) -> Fan {
    match state {
        .Stopped => if degrees >= 25 { .Running } else { .Stopped },
        .Running => if degrees <= 20 { .Stopped } else { .Running },
    }
}
```

A **state machine** is a set of states and rules for moving between them. Here each new temperature is an event. First choose the row for the current state. Then use the temperature to decide the next state.

## Feed the answer back

```blood
let warm = cool(.Stopped, 26)
let mild = cool(warm, 22)
cool(mild, 20)
```

Predict each state. The first call starts the fan. The second receives Running and keeps it running. At 20 the third call stops it. The function remembers nothing between calls on its own. The code making the calls passes each answer along.

## Your turn

In step, pressed is true for one new button press. A press **toggles the beacon**, changing Off to On or On to Off. When pressed is false, keep its current state.

Draw two rows for the starting states and two columns for true and false. Fill all four answers. In My code compare both starting states. Follow a press, a step without a press and the next press. Does each call use the previous answer? Run tests.
