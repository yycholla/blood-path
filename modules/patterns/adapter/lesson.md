The dispatch desk replaces its scales. The label printer still expects a parcel weight in grams. The new scales report whole kilograms and the remaining grams separately. Should every printer learn to read the new scales?

## Read both shapes

```blood
pub struct Scale {
    pub kilos: u64,
    pub grams: u64,
}

pub struct Weight { pub grams: u64 }
```

The fields share a name, but read their meanings carefully. For a parcel of two kilograms and fifty grams, grams on Scale holds only the extra fifty. On Weight it must hold the entire weight.

## Make one translation

```blood
pub fn weigh(raw: Scale) -> Weight {
    let whole = raw.kilos * 1000
    Weight { grams: whole + raw.grams }
}
```

An **adapter** turns what one piece of code supplies into what another piece expects. Here weigh is the adapter. It converts kilograms to grams before adding the remainder. The field after the opening brace names the destination. The expression after the colon supplies its value.

```blood
pub fn sticker(weight: Weight) -> str {
    "${weight.grams} g"
}
```

The printer reads only Weight. The braces after the dollar sign tell Blood which expression to insert into the text. If another scale reports a single total in grams, it can supply Weight directly through its own adapter. The printer stays the same.

## Trace the handoff

```blood
let parcel = Scale { kilos: 2, grams: 50 }
let weight = weigh(parcel)
sticker(weight)
```

Predict the label. What would a printer that copied only the grams field have printed?

Two kilograms contribute 2000 grams. Adding fifty gives the label 2050 g. Copying just fifty would seem to work for every parcel under one kilogram. Which other parcels would expose that mistake?

## Your turn

An older instrument reports a position relative to a marker. East is positive and west is negative. In adapt, turn a Legacy record in kilometres into a Reading in metres. One kilometre equals 1000 metres. **Preserve the sign**.

Predict the metre reading two kilometres west of the marker. In My code check a negative position, zero and a positive position against your rule. Run tests.
