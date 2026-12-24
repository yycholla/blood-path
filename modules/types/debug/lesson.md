A library book is due on day 7. You return it on day 7 and the machine charges you a late fee. The program ran successfully. How can you show exactly where it went wrong?

## Reproduce the mistake

```blood
pub fn charged(day: u64) -> bool {
    day >= 7
}
```

A book is late only after the due day. Decide which returns should cost money on days 6, 7 and 8. Then trace the comparison for each day.

On day 6 the machine charges nothing. On day 8 it charges a fee. Both answers agree with the rule. Day 7 is where the machine and the rule disagree.

## Pin down the edge

A **boundary test** checks a value where a decision changes. Include its neighbours too. Here is a test for the library's rule.

```blood
test "late fee" {
    assert charged(6) == false
    assert charged(7) == false
    assert charged(8) == true
}
```

The word test starts a named check. The words in quotes help you find it when it fails. The braces group the assertions. The second assertion fails with true != false. The machine charged a fee when the rule said it should not.

## Repair the rule

```blood
pub fn charged(day: u64) -> bool {
    day > 7
}
```

Only the comparison changed. Run through the same three days in your head. Day 7 now passes the test, and the two neighbours keep their original answers.

This is **debugging**. Reproduce the problem, find the decision that explains it, then check your repair against the same evidence. A decision one step too early or late is an off-by-one bug.

## Your turn

The minimum age for entry is **12 years**. Write down who gets in at 11, 12 and 13. Run tests before editing can_enter. Which call disagrees with your list?

Keep the tests unchanged. Give the age limit the name minimum using let. Use that name in the comparison and repair the decision. Compare all three ages in My code, then rerun the tests.
