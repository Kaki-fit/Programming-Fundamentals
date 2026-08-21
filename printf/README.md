*This activity has been created as part of the 42 curriculum by <kafitous>.*
# ft_printf

## Description

`ft_printf` is a reimplementation of the standard C library function `printf`. The goal is to reproduce a subset of its formatting capabilities from scratch, without using the original `printf` or most standard output functions — only `write`, `malloc`, `free`, and `va_list`-related macros are permitted.

The function handles the following conversion specifiers:

| Specifier | Output |
|-----------|--------|
| `%c` | Single character |
| `%s` | String (prints `(null)` for NULL) |
| `%p` | Pointer address in hexadecimal (`0x...`, or `(nil)` for NULL) |
| `%d` / `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hexadecimal (lowercase) |
| `%X` | Unsigned hexadecimal (uppercase) |
| `%%` | Literal `%` character |

The function returns the total number of characters printed, mirroring the behaviour of the real `printf`.

---

## Instructions

### Compilation

A `Makefile` is provided. To compile the library:

```bash
make
```

This produces `libftprintf.a`, a static library you can link against your own programs.

To clean object files:

```bash
make clean
```

To remove all compiled files including the library:

```bash
make fclean
```

To recompile from scratch:

```bash
make re
```

### Linking with your project

```bash
gcc -Wall -Wextra -Werror your_file.c -L. -lftprintf -o your_program
```

### Including the header

```c
#include "ft_printf.h"
```

---

## Algorithm and Data Structure Choices

### Variadic argument parsing

`ft_printf` uses the standard `<stdarg.h>` macros (`va_start`, `va_arg`, `va_end`) to walk through the variable argument list at runtime. The format string is scanned character by character; when a `%` is encountered, the next character is dispatched to the handler `ft_hanble_formm`, which extracts the appropriate argument via `va_arg` and calls the corresponding output helper.

No heap allocation is used — all state is kept on the stack.
