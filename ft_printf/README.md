*This project has been created as part of the 42 curriculum by edtintur.*

# ft_printf

## Description

ft_printf is my own version of the C `printf` function. The goal of the project is to learn how variadic functions work in C (`va_start`, `va_arg`, `va_end`) and to rebuild a function we use all the time without really knowing what happens inside.

The result is a static library, `libftprintf.a`, that I can reuse in my next projects. It uses my libft (in the `Libft` folder).

### Supported conversions

| Conversion | What it prints |
|------------|----------------|
| `%c` | a single character |
| `%s` | a string |
| `%p` | a pointer address in hexadecimal (`0x...`) |
| `%d` | a signed decimal number |
| `%i` | a signed integer in base 10 |
| `%u` | an unsigned decimal number |
| `%x` | a number in lowercase hexadecimal |
| `%X` | a number in uppercase hexadecimal |
| `%%` | a percent sign |

Like the real `printf`, `ft_printf` returns the number of characters printed.

### How it works

`ft_printf` reads the input string character by character. When it finds a `%`, it looks at the next character to know which conversion to do, takes the next argument with `va_arg`, and sends it to the right function (print a char, a string, a number in a given base...). Every helper returns how many characters it wrote, so the total can be returned at the end.

## Instructions

### Compile

```bash
make
```

This builds `libftprintf.a` (and the libft it depends on).

Other rules:

```bash
make clean   # remove object files
make fclean  # remove object files and the library
make re      # rebuild everything
```

### Use it

Include the header and compile with the library:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, you are %d years old\n", "world", 42);
    ft_printf("Address: %p | Hex: %x\n", &main, 255);
    return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o test
./test
```

## Resources

- `man 3 printf` and `man 3 stdarg`
- [cppreference – Variadic functions](https://en.cppreference.com/w/c/variadic)
- Comparing my output and return values with the real `printf`
- Help from chatting with my 42 friends <3 :)

### AI usage

AI was used to help write and format this README. The code of ft_printf and all the functions was written by me.
# ft_printf
