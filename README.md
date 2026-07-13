# tree-sitter-dotenv

> **⚠️ This project is archived.** It is no longer maintained.
> See [**ARCHIVE.md**](./ARCHIVE.md) for why and what to use instead.

A [tree-sitter](https://tree-sitter.github.io/) grammar for `.env` / dotenv
files, providing incremental parsing and syntax highlighting for editor
integrations and programmatic use.

## Features

- `KEY=VALUE` variable assignments
- `export KEY=VALUE` export statements
- Single-quoted, double-quoted, and unquoted values
- Escape sequences (`\n`, `\t`, `\r`, `\\`, `\"`, `\$`, `` \` ``)
- Variable expansion (`$VAR` and `${VAR}`)
- Full-line (`# …`) and inline (`KEY=val # …`) comments
- Empty values (`KEY=`)
- Highlights query covering variable names, strings, and comments

## Installation & Usage

### Neovim

You probably don't need this grammar — Neovim ships with a built-in `env`
filetype that handles `.env` files out of the box. See
[**ARCHIVE.md**](./ARCHIVE.md) for details. If you still want tree-sitter
parsing, see [**Using with Neovim**](#using-with-neovim) below.

### Node.js

```bash
npm install tree-sitter-dotenv
```

```js
const Parser = require("tree-sitter");
const Dotenv  = require("tree-sitter-dotenv");

const parser = new Parser();
parser.setLanguage(Dotenv);

const tree = parser.parse("FOO=bar\n# comment\n");
console.log(tree.rootNode.toString());
```

### Rust

Add to `Cargo.toml`:

```toml
[dependencies]
tree-sitter = "0.26"
tree-sitter-dotenv = "0.1"
```

```rust
use tree_sitter::Parser;

let mut parser = Parser::new();
parser.set_language(&tree_sitter_dotenv::LANGUAGE.into()).unwrap();
let tree = parser.parse("FOO=bar\n", None).unwrap();
```

### Python

```bash
pip install tree-sitter-dotenv
```

```python
import tree_sitter_dotenv
from tree_sitter import Language, Parser

DOTENV = Language(tree_sitter_dotenv.language())
parser = Parser()
parser.set_language(DOTENV)
tree = parser.parse(b"FOO=bar\n")
```

### C / C++

```bash
make install            # installs headers, pkg-config file, and the shared+static libs
```

Link against `tree-sitter-dotenv` (use `pkg-config --cflags --libs
tree-sitter-dotenv`) and call `ts_parser_set_language(parser,
tree_sitter_dotenv())`.

### Go

Use the `go/` binding under `bindings/go/`. It exposes the standard
`tree-sitter` `Language` type for use with any tree-sitter-based tooling.

## Using with Neovim

> **Reminder:** this project is archived. Neovim's default `env` filetype
> already handles `.env` files via the built-in `syntax/env.vim` — see
> [**ARCHIVE.md**](./ARCHIVE.md). The instructions below are for users who
> specifically want tree-sitter-driven parsing, folding, or injections.

You have two ways to wire this parser into Neovim: drop the shared library
into a `parser/` directory on the `runtimepath` and let Neovim find it
on its own, or register it as a custom language in `nvim-treesitter`.

### 1. Build the parser

Both approaches start with the same build step:

```bash
make
```

This produces `libtree-sitter-dotenv.so` in the repo root (on macOS the
extension is `.dylib`).

### 2. Put `dotenv.so` on the parser runtimepath

Neovim's tree-sitter module looks for parsers in any `parser/` directory
on the `runtimepath`. The file **must be named `dotenv.so`**, matching
the language name declared in `grammar.js`.

```bash
mkdir -p ~/.config/nvim/parser
ln -s "$(pwd)/libtree-sitter-dotenv.so" ~/.config/nvim/parser/dotenv.so
```

A symlink (rather than a copy) means `make` rebuilds are picked up
immediately on the next Neovim restart.

> Other valid locations include any directory on `runtimepath` that has a
> `parser/` subfolder — e.g. a lazy.nvim plugin spec whose `dir` is on the
> rtp, or `<install_dir>/parser/` for `nvim-treesitter`.

### 3. Register the parser for the `env` filetype

The parser language is named `dotenv` (from `grammar.js`), but Neovim's
filetype for `.env` files is `env`. Map the two:

```lua
-- init.lua
vim.treesitter.language.register('dotenv', 'env')
```

### 4. Enable tree-sitter highlighting

```lua
vim.api.nvim_create_autocmd('FileType', {
  pattern = 'env',
  callback = function() vim.treesitter.start() end,
})
```

### 5. (Optional) Register the parser with `nvim-treesitter`

Reference: [**nvim-treesitter — Adding custom languages**](https://github.com/nvim-treesitter/nvim-treesitter#adding-custom-languages).

If you use the `nvim-treesitter` plugin and want it to manage the install
(via `:TSInstall dotenv`) and expose its install/queries to its other
features, add a `parsers.dotenv` entry in a `User TSUpdate` autocmd:

```lua
vim.api.nvim_create_autocmd('User', {
  pattern = 'TSUpdate',
  callback = function()
    require('nvim-treesitter.parsers').dotenv = {
      install_info = {
        url = 'https://github.com/rokbot/tree-sitter-dotenv',
        -- generate = true,  -- uncomment ONLY if src/parser.c is missing
        queries = 'queries', -- default; ships with this repo
      },
    }
  end,
})
```

Then open Neovim and run:

```vim
:TSInstall dotenv
```

`nvim-treesitter` will clone the repo, build the parser, and place
`dotenv.so` in its own `parser/` directory (by default
`vim.fn.stdpath('data') .. '/site/parser/dotenv.so'`), and copy the
`queries/` files alongside it.

> Because the parser name (`dotenv`) differs from the filetype (`env`),
> the `vim.treesitter.language.register('dotenv', 'env')` call from
> step 3 is still required.

### Putting it all together

A complete `init.lua` snippet (manual approach, no `nvim-treesitter`):

```lua
-- 1. Make sure ~/.config/nvim/parser/dotenv.so exists (step 2 above).

-- 2. Map parser name -> filetype.
vim.treesitter.language.register('dotenv', 'env')

-- 3. Enable highlighting on env files.
vim.api.nvim_create_autocmd('FileType', {
  pattern = 'env',
  callback = function() vim.treesitter.start() end,
})

-- 4. (Optional) Catch .env.local, .env.development, etc. with the env filetype.
vim.filetype.add({
  filename = {
    [".env"]             = "env",
    [".env.example"]     = "env",
    [".env.local"]       = "env",
    [".env.development"] = "env",
    [".env.production"]  = "env",
    [".env.test"]        = "env",
  },
})
```

To confirm everything is wired up after restarting Neovim:

```vim
:lua print(vim.treesitter.language.add('dotenv'))   " true
:lua print(vim.treesitter.language.get_lang('env')) " dotenv

:set filetype?                          " filetype=env
:setfiletype env | echo &syntax         " env
```

## Build from source

Requires the `tree-sitter` CLI (`cargo install tree-sitter-cli` or
`npm i -g tree-sitter-cli`).

```bash
tree-sitter generate          # regenerate src/parser.c from grammar.js
tree-sitter build             # build the WASM + native parser
tree-sitter test              # run the test suite
make                          # build the C static + shared libraries
```

### Tests

```bash
tree-sitter test              # grammar / corpus tests
npm test                      # Node binding tests
cargo test                    # Rust binding tests
```

## Project layout

```
.
├── grammar.js              # Grammar definition
├── src/
│   ├── grammar.json        # Generated grammar (input to tree-sitter generate)
│   ├── parser.c            # Generated C parser
│   └── node-types.json     # Generated node type metadata
├── queries/
│   └── highlights.scm      # Syntax highlighting query
├── bindings/
│   ├── c/                  # C header + pkg-config
│   ├── go/                 # Go binding
│   ├── node/               # Node.js binding (N-API)
│   ├── python/             # Python binding
│   ├── rust/               # Rust binding
│   └── swift/              # Swift binding
├── example-file            # Tiny example for ad-hoc testing
├── test-env-examples       # Larger example used in manual testing
└── ARCHIVE.md              # Archive notice
```

## License

MIT — see [`package.json`](./package.json) and
[`Cargo.toml`](./Cargo.toml).

## Links

- Repository: <https://github.com/rokbot/tree-sitter-dotenv>
- Tree-sitter: <https://tree-sitter.github.io/>
