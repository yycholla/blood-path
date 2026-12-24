A crew has five metres of rope for four identical handles. One metre per handle leaves a metre unused. How can you share that last metre too?

## Measure part of a unit

Whole numbers can count the handles. The rope needs a measurement that can include part of a metre. The type **f64** is a floating-point number. It lets us write values such as 1.5 for one and a half.

```blood
pub fn handle() -> f64 {
    5.0 / 4.0
}
```

The slash means divide. The number on the left is the amount available. The one on the right says how many equal shares to make. Here 5.0 means five whole metres written as a floating-point value.

Each handle gets a metre and a quarter, or 1.25 metres. Check the cut by putting four pieces end to end.

```blood
pub fn joined() -> f64 {
    handle() * 4.0
}
```

The result is 5.0. Multiplying the size of a share by the number of shares recovers the whole rope.

## Change the length

```blood
pub fn piece(metres: f64) -> f64 {
    metres / 4.0
}
```

Predict piece(2.0). Can four handles each get a whole metre? Think of the marks on a measuring tape.

Each piece is 0.5 metres. The type f64 can store halves and quarters exactly. Some other fractions, such as a tenth, are stored approximately. We will use exact examples here so that an equality check is meaningful.

## Your turn

In half, split the available litres evenly between two teams. Return **one team's share**. Leave the f64 input and return type in place.

Predict a share for 0.5 litres and for 3.0 litres. In My code add the two tank readings back together. Do they account for the supply? Run tests, including the empty supply.
