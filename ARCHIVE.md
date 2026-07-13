# Archive Notice

This project is **archived** and is no longer maintained. The repository
remains available for reference and for users of the programmatic bindings,
but no further releases or fixes are planned.

## Why

`tree-sitter-dotenv` was created to add tree-sitter parsing and
highlighting to `.env` / dotenv files in editors that lacked a built-in
filetype for them. In practice, the most common consumer — Neovim — already
has perfectly adequate built-in support, so the grammar turned out to be
unnecessary for its main target.

## Neovim users

The `env` filetype is the default for `.env` files. You do not need this
grammar. Just open a `.env` file in Neovim (or Vim) and:

- `&filetype` will already be `env`
- Highlighting is provided by the built-in `syntax/env.vim`
- No plugin, no `vim.filetype.add` call, no tree-sitter install required

If you want to confirm:

```vim
:set filetype?
" filetype=env
```

### Other `.env.*` filenames

Variants like `.env.local`, `.env.development`, `.env.production`, etc. are
not mapped to `env` by default. Register them in your config:

```lua
-- init.lua
vim.filetype.add({
  filename = {
    [".env"]            = "env",
    [".env.example"]    = "env",
    [".env.local"]      = "env",
    [".env.development"] = "env",
    [".env.production"]  = "env",
    [".env.test"]       = "env",
  },
})
```

After that they are highlighted by the built-in `env` filetype the same
way `.env` is.

## If you specifically need tree-sitter parsing

If you want tree-sitter-driven features (incremental parsing, folds,
injections) for `.env` files in Neovim, check whether
[`nvim-treesitter`](https://github.com/nvim-treesitter/nvim-treesitter)
ships a `dotenv` parser, or use this repository's bindings directly from
your own code:

- **Node.js** — `npm install tree-sitter-dotenv`
- **Rust** — add `tree-sitter-dotenv` to `Cargo.toml`
- **Python** — `pip install tree-sitter-dotenv`
- **C** — `make install` and link the resulting library
- **Go** — use the `bindings/go/` package

The bindings remain usable as-is; only the editor-integration use case is
archived.

## License

The source code remains available under the MIT license. See
[`README.md`](./README.md) for the full project description.
