You are setting up a field station. The supply team asks how many lamps you need for one tent. You write 2 on the order. A program can answer the same question.

## Find the answer

```blood
pub fn lamps() -> u64 {
    2
}
```

Read the middle line first. The number 2 is a **value**. It is the answer the program gives back when someone asks for the lamp count.

The whole block is a function, a named piece of code. Its name is lamps. The braces { and } mark where its instructions begin and end. Here there is just one instruction to understand. Give back the number inside.

## Change one thing

A second tent arrives. Each tent needs two lamps. Write down which line you would change and what you would put there.

## Compare your edit

```blood
pub fn lamps() -> u64 {
    4
}
```

The name stayed the same because the question stayed the same. The answer changed. Giving that answer back is called **returning** a value. The function itself does not print a message.

## Read what stays put

The letters fn introduce a function. The word pub lets other code use it. Empty parentheses () mean you can ask for the lamp count without supplying a number. The arrow points to u64, the kind of answer expected here. It can hold whole numbers starting at zero.

In a lesson file, namespace lab groups the code under the name lab. Leave that line and the first line of the function alone for now.

If the station needed no lamps, would you erase the middle line? Think about the difference between an empty order and a missing answer.

Zero is a perfectly good answer. An empty line gives no number at all.

## Your turn

The station needs **three sensors**. Find the number between the braces in sensors. Predict what it currently returns.

Click the number in the editor and change it to 2. In the app, select My code and count the sensors. Select Run tests to compare the count with the order. In the terminal, save the file in your editor and press Enter in the tutor.

Now change the number to match the order and run the tests again. Leave the braces in place.
