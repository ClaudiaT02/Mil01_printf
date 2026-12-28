*This project has been created as part of the 42 curriculum by Claudia Trova*

# C CUSTOM LIBRARY

## Description

In this library there is a rewritten and simplified version of the function printf.  
This version doesn't have all the functions that the original has, only some cases are handled.  
- **%c**: Prints a single character.  
- **%s**: Prints a string (as defined by the common C convention).  
- **%p**: The void * pointer argument has to be printed in hexadecimal format.  
- **%d**: Prints a decimal (base 10) number.  
- **%i**: Prints an integer in base 10.  
- **%u**: Prints an unsigned decimal (base 10) number.  
- **%x**: Prints a number in hexadecimal (base 16) lowercase format.  
- **%X**: Prints a number in hexadecimal (base 16) uppercase format.  
- **%%**: Prints a percent sign.  

The `printf()` function uses some functions of the `libft.a` library that I imported for support. 

### Code structure  
First of all there is the core function `int ft_printf(const char *toprint, ...)` that receives the string to print and all the hypotetical arguments needed and returns the number of bytes actually printed.  
The function checks that the given string isn't empty and initialises the `va_list ap` with the arguments. Then, it iterates the string and handles the case when there is a '%' followed by one of the characters specified earlier with another function, or it prints the other parts of the string calling `static int	print_char(char c)`, that returns 1 as the byte just printed.  

`static int	check_print(va_list *ap, char alpha)` is the function that handles the convertions. It consists of a series of `if else` to find which character is after the '%' and jumps to the relative function to unpack the argument and print it's content. It returns the bytes printed.

The supporting functions are:
- `static int	print_char(char c)`  
	the function `ft_putchar_fd()` is called to print on stdout the character given and returns 1 as the number of bytes printed.  

- `static int	print_str(const char *str)`  
	it checks if the string isn't empty and then calls the function `ft_putstr_fd()` to print the string on stdout. It returns the lenght of the string printed.  

- `static int	print_nbase(unsigned long n, const char *base)`  
	it counts the length of the base with `ft_strlen()` and recursively divides the long given with the base length, transforms the change of the division in it's respective character to print and counts how many iterations it does to return this value as the bytes printed.  

- `static int	print_int(int n)`  
	for the positive numbers it just calls the `static int print_nbase()` function, for the negative it prints and counts the '-' sign and then it calls the `static int print_nbase()` function casting the number as `-(unsigned long)n`. Still returns the bytes printed.

- `static int	print_void(void *ptr)`  
	it checks if the pointer given isn't NULL, prints the string "0x" as standard for hexadecimal convertion of pointers and the calls the `static int print_nbase()` function casting the pointer as `(unsigned long)ptr` and giving the hexadecimal base. It returns the number of bytes printed.

## Instructions

To use this library it is necessary to run the Makefile in oder to create che actual library file *libftprintf.a*  

Run the command in the terminal where these functions are:

`make`

Now you can call the library in your program like this:  

```
#include "libftprintf.h"  

int main (void){  
	//your code here  
}
```

Note that the header file needs to be in the same directory as the program, or specify the path where the *libftprintf.h* is stored.

## Resources

To help me implement the functions and understand them I consulted some websites such as:  

- [Linux man pages](https://linux.die.net/man/)
- [Stack Overflow](https://stackoverflow.com/questions)
- [Geeks for Geeks](https://www.geeksforgeeks.org/)
- [Tutorials Point](https://www.tutorialspoint.com/)

AI helped me find errors in my code when I couldn't find them and to explain in a different way concepts that I read online or asked my peers.