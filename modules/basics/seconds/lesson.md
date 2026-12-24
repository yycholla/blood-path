A radio operator tells you the next transmission lasts two minutes. The timer takes seconds. You could work out the number once and type it in. What happens when the next message lasts eleven minutes?

## From a name to an input

In the last lesson you gave a number a name. Imagine a different job at the station. Each message is sent twice, once now and once as a backup. For four messages you could write this inside a function.

```blood
let messages = 4
messages * 2
```

The * sign means multiply. Four messages times two sends per message gives eight sends. For five messages you would have to edit the first line. Instead, let the person using the calculation supply the number.

```blood
pub fn sends(messages: u64) -> u64 {
    messages * 2
}
```

The calculation stayed the same. The name **messages** moved into the parentheses. It now stands for the number supplied each time the function runs. The colon separates its name from the kind of value it accepts. This kind of name is called a parameter.

## Read a call

```blood
sends(4)
```

This is a call. Follow the 4 into the function. For this call, messages means 4, so the last expression works out to 4 * 2. The function returns 8. That means it gives the number back to the code that called it. Nothing is printed. You can use that 8 in another calculation.

```blood
sends(4) + 1
```

One extra test send brings the total to 9. Now predict sends(5) before you read on.

## Read the first line

For five messages you get ten sends. The same function handled both requests. Here is how to read its first line.

The word **pub** lets other code use this function. The word **fn** introduces its name, sends. Inside the parentheses, u64 says the input is a whole number from zero up to a fixed maximum. After the arrow, u64 describes the return value.

The braces surround the work. In this example the last expression gives the answer. A line starting with // is a note for people.

## Your turn

Back at the radio, the input is **minutes**. The timer needs **seconds**. One minute lasts 60 seconds. How many groups of 60 do you need for two minutes?

In the editor, keep the function's first line and change the expression inside its braces. Use the input so the same code works for different durations.

Compare 2 and 11 minutes in the tests. In the desktop app, select My code to see both durations. If the return stays the same, which part of your expression uses the input? Try zero as well, then run the tests. In the terminal, save and press Enter to test.
