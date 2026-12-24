A night watch records minutes spent on each repair. The next crew asks two questions. How many repairs were logged? How much time did they take together?

## Keep the answers together

```blood
pub struct Work {
    pub jobs: u64,
    pub minutes: u64,
}
```

One repair lasting nine minutes contributes one job and nine minutes. A single number cannot tell the crew both facts. Combining several records into a summary is called **aggregation**.

## Walk once

```blood
pub fn workload(times: [u64]) -> Work {
    let jobs: u64 = 0
    let minutes: u64 = 0
    for time in times {
        jobs += 1
        minutes += time
    }
    Work { jobs, minutes }
}
```

The last line is short for Work { jobs: jobs, minutes: minutes }. Each local name matches its field. Both counters start at zero so an empty list still produces a useful summary.

Trace [9, 0, 4]. After the first repair you have one job and nine minutes. Does the second record change either answer?

## Decide which records qualify

Here every record describes a job, even one that took less than a whole minute. The result is three jobs and thirteen minutes. If you wanted only jobs lasting at least five minutes, which two updates would have to move inside the same condition?

## Your turn

In summarize, make **one pass** over the signed readings. Return Stats with the count and total of positive readings. Exclude zero and negatives from both fields.

Trace Set A in My code. What happens at the second 10? Compare Set B with an empty list. Run tests. Assume the sum fits i64.
