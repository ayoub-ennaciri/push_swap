*This project has been created as part of the 42 curriculum by ayennaci.*

ft_printf
# Description

The ft_printf project is part of the 42 School curriculum. Its goal is to recreate the behavior of the standard C library function printf().

The project consists of implementing a custom formatted output function called ft_printf(), which displays formatted text on the standard output while handling different data types and format specifiers.

The main objective is to understand:

Variadic functions in C (va_list, va_start, va_arg, va_end).
String and character manipulation.
Integer and hexadecimal conversions.
Memory addresses and pointer representation.
Formatted output and parsing.
Modular programming and code organization.
Supported Conversions

The implementation supports the following format specifiers:

Specifier	Description
%c	Prints a single character.
%s	Prints a string.
%p	Prints a pointer address in hexadecimal format.
%d	Prints a decimal integer.
%i	Prints an integer.
%u	Prints an unsigned decimal integer.
%x	Prints a hexadecimal number in lowercase.
%X	Prints a hexadecimal number in uppercase.
%%	Prints a literal percent sign.
# Instructions
1. Clone the repository
bash
git clone <your-repository-url>
cd ft_printf

2. Compile the project

Run the following command:

bash
make


This generates the static library:

text
libftprintf.a

3. Available Makefile rules
Command	Description
make	Compiles the project and creates the library.
make clean	Removes object files.
make fclean	Removes object files and the library.
make re	Recompiles the project from scratch.
4. Use the library

Include the header in your C file:

c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    ft_printf("Pointer: %p\n", (void *)main);

    return (0);
}


Compile your program with the library:

bash
cc main.c -L. -lftprintf -I. -o program


Execute it:

bash
./program

Algorithm and Data Structures
1. Algorithm Overview

The core of ft_printf() is a format-string parsing algorithm.

The function reads the format string character by character and determines whether each character is ordinary text or the beginning of a conversion specifier.

The algorithm follows these steps:

Initialize a variadic argument list using va_start().
Iterate through the format string.
If the current character is not %, print it directly.
If the current character is %, inspect the next character to identify the conversion specifier.
Retrieve the corresponding argument using va_arg().
Call the appropriate conversion function.
Count the number of characters successfully written.
Continue until the end of the format string.
Release the variadic argument list using va_end().
Return the total number of characters printed.
2. Format Parsing

The parsing algorithm uses a sequential scan of the format string.

For example:

c
ft_printf("Hello %s, you are %d years old!", "Alice", 42);


The parser processes the string as follows:

Prints Hello as ordinary text.
Encounters %s and retrieves the string argument.
Prints , you are as ordinary text.
Encounters %d and retrieves the integer argument.
Prints years old! as ordinary text.

This approach is simple and efficient because every character is processed only once.

Time complexity: O(n), where n is the length of the format string, excluding the additional work required to convert and print arguments.

3. Data Structures

The project mainly relies on the following C data types and structures:

va_list

Used to manage the variable number of arguments passed to ft_printf().

Related macros:

va_start() initializes the argument list.
va_arg() retrieves the next argument with the specified type.
va_end() cleans up the argument list.

Character pointers (char *)

Used to access and process the format string and string arguments.

Integer types (int, unsigned int)

Used to store and convert decimal and hexadecimal values.

Character counters (int)

Used to track the number of characters printed, allowing ft_printf() to return the same type of result as the standard printf() function.

No complex data structures such as linked lists, trees, or hash tables are necessary. A sequential parser combined with variadic argument handling is sufficient for this project.

4. Number Conversion Algorithms

Different conversion functions are used depending on the requested format.

Decimal conversion (%d, %i)

Integer values are converted into decimal characters. The implementation handles negative numbers by printing the sign and converting the magnitude into digits.

Unsigned conversion (%u)

Unsigned integers are converted into decimal characters without handling negative signs.

Hexadecimal conversion (%x, %X, %p)

Numbers are converted to base 16 using repeated division by 16. The remainders represent hexadecimal digits.

%x uses lowercase letters (a-f).
%X uses uppercase letters (A-F).
%p prints a memory address in hexadecimal representation, generally prefixed with 0x.
5. Why This Algorithm and These Data Structures?

A sequential parsing algorithm is appropriate because the format string must be processed in its original order.

Using va_list allows the function to handle an unknown number of arguments while retrieving each argument according to its conversion specifier.

Separate conversion functions improve modularity, readability, and maintainability. Each function handles one specific responsibility, making debugging and testing easier.

Overall, this design provides:

Linear parsing complexity.
Low memory overhead.
Simple and modular code.
Efficient argument processing.
Easy extension for additional format specifiers.
# Resources

The following resources were useful for understanding and implementing the project.

Documentation
printf — Linux Manual Page
stdarg.h — C Variable Arguments
write() — Linux Manual Page
C Programming Language — cppreference
Tutorials and References
GNU C Library — Formatted Output
42 School
AI Usage

Artificial Intelligence tools were used as supplementary learning and development resources during this project.

AI assistance was used for:

Understanding the requirements and expected behavior of the printf() function.
Clarifying variadic functions and the use of va_list, va_start, va_arg, and va_end.
Understanding number conversion algorithms, particularly decimal and hexadecimal conversions.
Structuring and improving the project's documentation.
Reviewing explanations of algorithmic complexity and data structures.

AI-generated suggestions were treated as learning references. The implementation, testing, debugging, and validation of the project should be performed and understood by the student.

Bonus Part

The bonus part of the ft_printf project extends the mandatory implementation by adding support for additional formatting features.

Depending on the implementation, these include:

Supported Bonus Features
Flags
- : Left-aligns the output.
0 : Pads the output with zeros.
. : Specifies the precision.
# : Adds an alternative prefix for hexadecimal conversions.
+ : Always displays the sign for signed numbers.
: Adds a space before positive numbers.
Width: Specifies the minimum number of characters used to display a value.
Precision: Controls the minimum number of digits for integers or the maximum number of characters for strings.
Bonus Algorithm

The bonus implementation extends the format-string parser to recognize flags, field width, precision, and conversion specifiers.

The algorithm follows these steps:

Parse the format string and detect the % character.
Identify and store the flags.
Parse the field width, if specified.
Parse the precision, if specified.
Identify the conversion specifier.
Retrieve the corresponding argument using va_arg().
Apply the requested formatting rules.
Print the formatted result and update the character counter.
Bonus Data Structures

The bonus implementation can use a structure to store formatting information for each conversion.

For example:

c
typedef struct s_format
{
    int     minus;
    int     zero;
    int     dot;
    int     hash;
    int     plus;
    int     space;
    int     width;
    int     precision;
    char    conversion;
}   t_format;


This structure groups all formatting options together, making the parser and conversion functions easier to organize and maintain.

Why This Approach?

Using a dedicated structure avoids passing many individual parameters between functions. It also separates format parsing from value conversion.

This makes the implementation more modular, readable, and easier to extend with additional formatting options.