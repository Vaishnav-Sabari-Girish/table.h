# `table.h`

A header-only C99 library for printing pretty tables in the terminal. C++ is not supported.

## How to Use

Copy-paste the `table.h` file into your project. That's it.

```c
#include "table.h"   // no IMPLEMENTATION macro needed
```

| Function | Does |
|---|---|
| `table_new`, `table_free` | Create and destroy |
| `TABLE_ADD_ROW` | Add a row; the number of cells must match the columns |
| `table_set_separators`, `table_set_align` | Style the table |
| `table_print`, `table_print_boxed` | Print with custom separators, or with a border |

ANSI color codes do not affect alignment. Emoji, CJK and combining marks will misalign.

For examples, check out the [`examples/`](./examples/examples.md) folder.

## Run examples

The examples are built with [`nob.h`](https://github.com/tsoding/nob.h). Put `nob.h` next to `nob.c`, then build it once

```bash
clang nob.c -o nob
```

Then build and run the examples

```bash
./nob examples/basic_table/basic_table.c
./build/basic_table

./nob examples/boxed_table/boxed_table.c
./build/boxed_table
```


# In the Wild

`table.h` is being used in the following projects

1. [Zephyr-Experiment](https://codeberg.org/Vaishnav-Sabari-Girish/Zephyr-Experiment)
2. [The packages I maintain](https://codeberg.org/Vaishnav-Sabari-Girish/packaging)
