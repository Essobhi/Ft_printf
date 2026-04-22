*This project has been created as part of the 42 curriculum by oessobhi.*

# ft_printf

## Description
ft_printf is a custom implementation of the standard C library's `printf` function. The goal of this project is to understand and recreate the core functionality of variadic functions by implementing a simplified version of printf that handles the following format specifiers:

- `%c` - Single character
- `%s` - String
- `%p` - Pointer address
- `%d` / `%i` - Signed integers
- `%u` - Unsigned integers
- `%x` / `%X` - Hexadecimal numbers (lowercase/uppercase)
- `%%` - Percent sign

This implementation works by parsing the format string character by character. When it finds a normal character, it writes it directly using `write`. When it encounters a `%`, it checks the next character to determine the conversion type and calls the corresponding helper function. Each helper function returns the number of characters written, and these values are accumulated to track the total number of characters printed, which is finally returned by `ft_printf`.

The function uses variadic arguments from `<stdarg.h>`:
- `va_list args`: Variable to hold argument information
- `va_start(args, format)`: Initializes args to point to the first variable argument
- `va_arg(args, type)`: Retrieves the next argument of the specified type
- `va_end(args)`: Cleans up the va_list

This project provides a deep dive into variadic functions, memory management, and formatted output in C, while maintaining compatibility with the original printf's return value (number of characters printed).

## Instructions

### Compilation
Run `make` to create the `libftprintf.a` static library.

### Usage
1. Include the header in your source file: `#include "ft_printf.h"`
2. Compile your program with the library: `gcc your_program.c libftprintf.a`
3. Call `ft_printf` with the same parameters as the standard `printf`

## Testing

### Test 1: Multiple Conversions
Create a `main.c` file with this code:

```c
#include "ft_printf.h"
#include <stdio.h>

int main(void)
{
    int ft_len, std_len;
    
    ft_len = ft_printf("ft_printf: %c %s %p %d %i %u %x %X %%\n", 
                      'A', "test", &ft_len, -42, 100, 255, 255, 255);
    std_len = printf("printf:    %c %s %p %d %i %u %x %X %%\n", 
                     'A', "test", &ft_len, -42, 100, 255, 255, 255);
    
    ft_printf("ft_printf returned: %d\n", ft_len);
    printf("printf returned:    %d\n", std_len);
    
    return (0);
}
```
## Resources
The following resources helped me understand and complete this project:

- https://www.youtube.com/watch?v=7Sph8JlRo0g 
- https://www.geeksforgeeks.org/variadic-functions-in-c/
- man 3 strdarg
- man 3 printf
- I also sought information from DeepSeek and ChatGPT to understand how variadic functions work with registers, as I couldn't find comprehensive content on this topic on YouTube.