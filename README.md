*This project has been created as part of the 42 curriculum by toafonso.*

# ft_printf

## Description

ft_printf is a recreation of the C `printf` function. It is built as a static library, `libftprintf.a`.

Supported conversions: `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X` and `%%`. Like `printf`, it returns the number of characters printed.

## Instructions

Build the library:

```bash
make
```

Use it in a program:

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("%s has %d years\n", "42", 13);
	return (0);
}
```

```bash
cc main.c libftprintf.a
```

## Algorithm and data structures

`ft_printf` reads the format string one character at a time:

- A normal character is written with `write`.
- A `%` followed by a letter calls `ft_format`, which takes the next argument with `va_arg` and calls the function for that conversion.

The arguments are read with `va_list` (`stdarg.h`). `ft_format` receives the address of the `va_list`, so every call reads from the same position. `%c` reads an `int`, because a `char` passed through `...` is promoted to `int`.

Each print function returns the number of characters it wrote, and `ft_printf` adds them up. No extra structure or memory allocation is needed.

All numbers use one recursive function, `pf_putbase`: it prints `n / base` first, then the last digit `n % base`. The base is a string of digits:

- `%d`, `%i`, `%u`: `"0123456789"`. For `%d` and `%i`, a negative number is converted to `long` before changing the sign, so `INT_MIN` works.
- `%x` / `%X`: `"0123456789abcdef"` / `"0123456789ABCDEF"`.
- `%p`: `0x` followed by the address in lowercase hexadecimal, or `(nil)` for a `NULL` pointer.

A `NULL` string with `%s` prints `(null)`.

## Resources

- `man 3 printf`
- `man 3 stdarg`

AI was used to help me understand concepts.