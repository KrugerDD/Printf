*This project has been created as part of the 42 curriculum by hademirk.*

# ft_printf

## Description

The `ft_printf` project is a recreation of the standard C library function `printf()`.

The main goal of this project is to understand and implement variadic functions in C using `va_list`, `va_start`, `va_arg` and `va_end`.

The function reproduces the basic behavior of the original `printf()` by handling different format specifiers and returning the total number of characters printed.

Supported conversions:

- `%c` - Prints a single character.
- `%s` - Prints a string.
- `%p` - Prints a pointer address.
- `%d` - Prints a decimal number.
- `%i` - Prints an integer.
- `%u` - Prints an unsigned decimal number.
- `%x` - Prints a hexadecimal number in lowercase.
- `%X` - Prints a hexadecimal number in uppercase.
- `%%` - Prints a percent sign.

## Instructions

### Compilation

Clone the repository:

```bash
git clone <repository_url>
cd ft_printf
```

Compile the library:

```bash
make
```

This generates the static library:

```text
libftprintf.a
```

### Usage

Include the header file in your C source:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c -L. -lftprintf -o program
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\\n", "world", 42);
    return (0);
}
```

Run the program:

```bash
./program
```

### Makefile Rules

- `make` - Compiles the library.
- `make clean` - Removes object files.
- `make fclean` - Removes object files and the library.
- `make re` - Recompiles everything.

## Algorithm and Data Structure

The implementation uses a sequential format-string parsing algorithm.

The function iterates through the format string character by character.

When a regular character is encountered, it is printed directly. When a `%` character is found, the next character is checked to identify the corresponding conversion specifier.

A dedicated function handles each supported conversion. Variadic arguments are retrieved using `va_arg()` with the appropriate data type.

The implementation uses `va_list` to access the variable arguments passed to the function.

A character counter keeps track of the total number of characters printed. Each output function returns the number of characters it writes, allowing the main function to calculate and return the final count.

### Data Structures

The main data structure used is `va_list`, which provides access to the variable arguments.

Other than that, the implementation primarily uses primitive C data types such as `int`, `unsigned int` and `unsigned long` to process different conversions.

### Why This Approach?

A sequential parsing approach was chosen because it closely follows the behavior of the original `printf()` function.

Separating conversion handling into dedicated functions makes the implementation easier to understand, maintain and extend.

It also avoids unnecessary complexity while keeping the code modular and compatible with the project's requirements.

## Resources

The following resources were used to understand the concepts and develop this project:

- [C Library - printf()](https://man7.org/linux/man-pages/man3/printf.3.html)
- [C Library - stdarg.h](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/)
- [C Programming Language Documentation](https://en.cppreference.com/w/c)

### AI Usage

AI tools were used as a learning and development aid throughout the project.

They were mainly used for:

- Understanding variadic functions and the `stdarg.h` library.
- Clarifying the behavior of format specifiers.
- Understanding pointer conversion and hexadecimal representation.
- Debugging compilation errors and analyzing unexpected behavior.
- Reviewing implementation logic and discussing edge cases.

The implementation was developed and tested by the student. AI was used to support learning and problem-solving rather than to replace the development process.
