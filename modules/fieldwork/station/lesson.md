Two crews share a radio. The morning crew keeps its call sign in a file called crew. How can you test the radio at night without overwriting their file?

## Separate the request from the file

Start with a familiar fallback. The radio should still start if the crew list cannot be read.

```blood
pub fn caller(path: str) -> str needs { std.sys.Fs } {
    std.sys.Fs.read_text(path) ?? "standby"
}
```

A path tells the filesystem which file to look up. The path "crew" is a name. The text inside that file might be "Pine". Which one would the radio announce?

A **service** is a set of operations that code can request. Here Fs is the filesystem service in Blood's standard library. The dots in std.sys.Fs.read_text lead to the operation that reads a whole file as text. The needs clause tells anyone calling this function to supply a filesystem.

The fallback covers any read failure. A successful read of an empty file still gives empty text.

## Supply a temporary world

```blood
test "night crew" {
    provide { std.sys.MemFs } {
        std.sys.write_text("crew", "Pine")?
        assert caller("crew") == "Pine"
    }
}
```

The provide block chooses which filesystem handles the requests inside it. MemFs keeps files in memory. The write takes a path followed by the contents. The question mark passes a write failure back to the test. Both the write and the call use the same temporary files.

Predict the result of the next test. It uses the same path. Does it find Pine?

```blood
test "fresh crew" {
    provide { std.sys.MemFs } {
        assert caller("crew") == "standby"
    }
}
```

Each block here starts fresh. The first test can run before or after the second without changing either result.

## Your turn

Read the file at the supplied path in station. Return "unknown" when the read fails. On success, use **trim()** to remove whitespace at both ends of the text. Keep spaces between words.

In My code compare site with absent. Predict what a file containing only spaces should return, then check the tests. Leave the choice of filesystem to the caller.
