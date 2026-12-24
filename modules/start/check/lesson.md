A packing list says two bags of three lamps. Someone added the two numbers and wrote five. The arithmetic works. The order is still wrong. How could you catch that mistake before the van leaves?

## Ask for a result

```blood
pub fn lamps() -> u64 {
    2 + 3
}
```

Writing lamps() asks the function for its answer. This is called a **call**. Predict the number the call gives back. Then count the lamps in the bags independently.

## Write the expectation

```blood
assert lamps() == 6
```

Read it from left to right. The word assert means this claim must hold. The two equals signs ask whether the values on either side are equal. On the left is what the function actually returned. On the right is what the packing list requires.

Here the call gives 5. The claim says 5 equals 6, so it fails. The failure shows 5 != 6. Read != as “does not equal”. The 5 came from the code. The 6 came from the packing list.

## Decide what to fix

Changing the expected number to 5 would make the check pass. Would that put six lamps in the van?

Count each bag separately. Replace the calculation inside lamps with this expression.

```blood
3 + 3
```

Now the same check passes. A test is a named piece of code that can contain one or more of these claims. It checks the examples you give it. A passing example cannot tell you whether the author understood the calculation.

## Your turn

Two racks have five slots each. Predict the capacity before looking at the test. Open **exercise_tests.blood** in the app or press t in the terminal. Find the call and the expected value.

Return to **exercise.blood**. The capacity function starts out adding the two numbers in the story. Run tests before changing it. Which number came from the code? Which came from the test? In the app, select My code and count the unlit slots.

Repair the calculation to count every slot. Keep the **5** slots of a rack in the expression instead of typing the total. Keep the test unchanged. Run tests again. In the terminal, save each change and press Enter in the tutor to run it.
