Yesterday the station ordered eight lamps. Today the packing list says three bags of two lamps, plus two spares. You can still write 8. But if a bag goes missing, can you tell which part of that number to change?

## Write the count you made

Imagine opening one bag at a time, then counting the spares. The plus sign adds two numbers.

```blood
2 + 2 + 2 + 2
```

The last 2 looks just like the others. This version keeps the bags together.

```blood
3 * 2 + 2
```

The star means multiply. Three bags times two lamps makes six lamps. The last two sit outside the bags. Both lines give 8. Each line is an **expression**, a piece of code that produces a value.

You can put an expression in the same place where you put a single number in the last lesson. Blood works it out and returns the result.

## Which part repeats?

Try reading this one aloud. How many lamps would it order?

```blood
3 * (2 + 2)
```

The parentheses tell Blood to do the addition first. Now every bag gets two extra lamps. That makes twelve. Without those parentheses, Blood multiplies before adding. Only one pair of spares goes on the order.

## A useful second example

Imagine just one bag. Both counting rules give four lamps. Add a second bag. One rule gives six and the other gives eight. When two ideas seem equally good, try a case where they disagree.

A whole number like 8 is an integer. Our counts use **u64**, which allows zero and positive integers up to a fixed limit. A fraction of a lamp would not fit this count.

## Your turn

The station received four crates of three batteries each and **two loose batteries**. Draw one mark for each battery. Circle only the ones inside crates.

Replace the answer inside total with one expression using all three counts. The tests check the total. The tutor also looks for each of the three numbers in your calculation. Can you point to the part that counts the loose batteries? If a crate went missing, which number would you change? Which would stay the same?

In the app, compare Bug and Fixed at one crate, then two. Select My code for the actual four-crate order. Compare the white marks with the red ones. Run tests when you think they match.

In the terminal, save your expression and press Enter in the tutor.
