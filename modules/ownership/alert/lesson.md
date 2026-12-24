The route board says "Lake". A visitor needs a ticket that says "Lake loop". After the ticket is printed, the next visitor should still see "Lake" on the board. Which text can you afford to change?

## Start with the result

You already know how to put a value into a string.

```blood
pub fn ticket(route: str) -> str {
    "$route loop"
}
```

The code that calls ticket is the caller. When it supplies a string it owns, the plain route: str input lets ticket read that text during the call. This is **borrowing**. The caller keeps the original. The string made by interpolation can have a life of its own.

## Build the same ticket in steps

```blood
pub fn printed(route: str) -> str {
    let label = route.clone()
    label.push(" loop")
    label
}
```

Read the first line inside the braces as “make a separate copy and call it label”. An owner controls its value, including whether to change it or give it away. The function now owns the copy. The borrowed route still belongs to the caller.

You used push to add an entry to a vector. On a string, push adds text at the end. The leading space in " loop" matters. The final line gives the finished label back to the caller.

## Follow both names

```blood
let board = "Lake"
let pass = printed(board)
```

Write down what board and pass each contain after the call. If another visitor asks for printed(board), will the next ticket have the word loop twice?

The board still says Lake. The ticket says Lake loop. Each call starts with a fresh copy. Both versions of the function give the same text, so a check of the result alone cannot tell you which technique made it.

## Your turn

In alert, borrow the name and make a copy with clone. Give that copy a name, append "!" **to the copy** with push and return the finished string. Keep the first line of the function.

Predict what happens when the name is empty. In My code compare Ada and Empty. Run tests and find the check that reads the original name again. In the terminal, save and press Enter to test.
