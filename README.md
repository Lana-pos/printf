# ft_printf

A recreation of the standard C `printf()` function, developed as part of the **42 School** curriculum.

The goal of this project is to understand **variadic functions**, formatted output, argument handling, and low-level C programming while building a custom implementation of `printf()`.

## 📖 About

`ft_printf` is a custom implementation of the C standard library's `printf()` function.

The function processes a format string and handles different conversion specifiers, producing formatted output to the standard output.

The project focuses on:

- Variadic functions with `va_list`
- Parsing format strings
- Handling different data types
- Character and string output
- Number formatting
- Memory addresses
- Writing reusable and modular C code
- Working within the constraints of the 42 Norm

## 🛠️ Supported Conversions

| Conversion | Description |
|------------|-------------|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address in hexadecimal |
| `%d` | Prints a decimal integer |
| `%i` | Prints an integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints a number in lowercase hexadecimal |
| `%X` | Prints a number in uppercase hexadecimal |
| `%%` | Prints a percent sign |

## 📂 Project Structure

```text
ft_printf/
├── ft_printf.c
├── ft_printf.h
├── ft_putchar_fd.c
├── ft_putnbr_fd.c
├── ft_putnbr_x.c
├── ft_putptr.c
├── ft_putstr_fd.c
├── ft_strchr.c
├── ft_strlen.c
└── Makefile
