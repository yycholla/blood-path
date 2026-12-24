The last visitor takes the route board home as a souvenir. This time the desk is closing. The clerk can write the route description directly on the board and hand it over. Who should own the finished sign?

## Decide what must survive

Earlier, printed borrowed a route name and changed a copy. Here is that choice again.

```blood
pub fn printed(route: str) -> str {
    let label = route.clone()
    label.push(" loop")
    label
}
```

That leaves the original available for the next visitor. If nobody needs the old text, the caller can give the string itself to the function.

```blood
pub fn finish(move route: str) -> str {
    route.push(" loop")
    route
}
```

The word **move** means ownership changes hands. Inside finish, route belongs to the function. It can change the text without first making a copy. Returning route hands the finished string to the code that receives the answer.

## Cross out the old name

```blood
let board = "Lake"
let souvenir = finish(move board)
```

Trace the second line in two steps. When the call begins, cross out board. When the function returns, write down what souvenir contains. Could the caller now print board as well?

The caller has "Lake loop" under the new name souvenir. Using board again would cause a compiler error. The old name does not become an empty string. It can no longer be used to read the value.

## Choose the agreement

If the caller needs the original unchanged, borrow it and build a separate result. To change the caller's list and keep using the same name afterward, use mut. To give up the old value and receive a finished result, move fits.

## Your turn

In seal, keep the move input. Append a period directly to the **owned message** and return it without cloning. What should an empty message become?

Compare sent and Empty in My code. Run tests. Read the call with move text and identify the last place the caller can use text. Leave the test file unchanged. In Practice, consider what would happen if the caller needed the original again.

The tutor checks for push and flags calls to clone. Check that you append to the owned string.
