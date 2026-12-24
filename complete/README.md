# complete

Completion and type hints for Blood 0.0.22, for any editor. `blood lsp` has neither, so this fills in beside it.

- `lib` is the library. It is pure Blood with no capabilities, no C and no dependencies. The Bloodpath tutor uses it directly.
- `lsp` is `blood-complete`, a language server built on it.

Run `./build` to make `bin/blood-complete` and its index of standard library names. Run it again after upgrading Blood. `blood test` runs the tests.

## Neovim

Keep your `blood lsp` setup and add this next to it.

```lua
vim.lsp.config("blood_complete", {
  cmd = { vim.fn.expand("~/Learning/blood/complete/bin/blood-complete") },
  filetypes = { "blood" },
  root_markers = { "workspace.blood", "package.blood", ".git" },
})
vim.lsp.enable("blood_complete")
vim.lsp.inlay_hint.enable(true)
```

Other editors need a client that starts the same command over stdio for `.blood` files.

## Library

```blood
let index = complete.library(names)          // the text of std-index.tsv
let source = complete.read(text, others)     // others: the package's other files, or ""
let list = complete.suggest(source, index, caret, false)
for hint in complete.hints(source, index) { } // line, column, name and kind
```

Offsets and columns count bytes. `suggest` returns where the word being finished starts, and its entries.

## Limits

Types come from reading the text, not from the compiler, and an unknown type gives no hint. That includes types from packages you depend on, functions in your own `service` blocks, and values taken apart with `let (a, b) =`. A hint leaves out `view`, so a borrowed `view str` shows as `str`. In a package split into folders, only files in the same folder are read.
