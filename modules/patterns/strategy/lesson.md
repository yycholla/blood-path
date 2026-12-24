The station sends four parcels to the depot. A courier charges three credits per parcel. A van costs ten credits for the whole trip. The dispatch desk and the receipt printer both need the price for the service the customer chose.

## Find the decision

The clerk could work out both quotes for this order.

```blood
let courier: u64 = 4 * 3
let van: u64 = 10
```

Suppose the clerk and the printer each have a copy of the pricing rules. Next month the courier raises its rate. What happens if only the clerk updates the price?

## Give the choice a name

```blood
pub enum Service { Courier, Van }

pub fn price(service: Service, parcels: u64) -> u64 {
    match service {
        .Courier => parcels * 3,
        .Van => 10,
    }
}
```

A **strategy** is a rule you can swap for another rule that answers the same question. Here the question is what one trip costs. The two services have different ways of working it out. With a small, fixed set of rules an enum and a match are enough.

The caller chooses the service. The match picks the calculation. Both rows give back a price in credits, so the receipt printer can handle either result the same way.

## Change one thing

```blood
price(.Courier, 4)
price(.Van, 4)
price(.Van, 2)
```

Predict which pair of calls gives the same price. Does the function automatically choose the cheaper service?

Four courier parcels cost twelve credits. Both van trips cost ten. Even when the courier would cost less, choosing Van still buys a van trip. Selecting a rule and comparing the resulting quotes are different jobs.

If the station only offered one service, a single calculation could do the job. The extra choice earns its place when the same caller needs different rules.

## Your turn

Two teams report temperature changes. In score, use mode to choose the report. For Highest, call the supplied higher helper. For Total, add the readings. Leave Mode and higher unchanged.

Try **two negative readings** on paper, such as -6 and -1. Which is higher? In My code switch between Highest and Total on the same pair of readings. Compare the middle answer with the two inputs. Run tests.
