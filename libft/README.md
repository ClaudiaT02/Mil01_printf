*This project has been created as part of the 42 curriculum by Claudia Trova*

# C CUSTOM LIBRARY

## Description

In this library there is a collection of functions that are highly used when writing code.  
There are some functions that are already present in other libraries, but here I wanted to break them down and rewrite them, while also adding functions that will be useful in future projects.  
Also, with this single library I collected functions that would be scattered in many different libraries.  

### Functions

#### Memory management
> - __void ft_bzero(void *s, size_t n);__  
> 	Erases the data in the n bytes of the memory starting at the location pointed to by s, by writing zeros (bytes containing '\0')  
> 
> - __void	*ft_calloc(size_t n, size_t size);__  
>	Allocates memory for an array of n elements of size bytes each and returns a pointer to the allocated memory. The memory is set to zero.  
> 
> - __void	*ft_memchr(const void *s, int c, size_t n);__  
> 	Scans the initial n bytes of the memory area pointed to by s for the first instance of c.  
> 
> - __int		ft_memcmp(const void *s1, const void *s2, size_t n);__  
> 	Compares the first n bytes of the memory areas s1 and s2.  
> 
> - __void	*ft_memcpy(void *dest, const void *src, size_t n);__  
> 	Copies n bytes from memory area src to memory area dest. The memory areas must not overlap.  
> 
> - __void	*ft_memmove(void *dest, const void *src, size_t n);__  
> 	Copies n bytes from memory area src to memory area dest. The memory areas may overlap.  
> 
> - __void	*ft_memset(void *s, int c, size_t n);__  
> 	Fills the first n bytes of the memory area pointed to by s with the constant byte c.
> 

#### String manipulation

> - __char	**ft_split(char const *s, char c);__  
> 	Allocates memory and returns an array of strings obtained by splitting ’s’ using the character ’c’ as a delimiter.  
> 
> - __char	*ft_strchr(const char *s, int c);__  
> 	Returns a pointer to the first occurrence of the character c in the string s.  
> 
> - __char	*ft_strdup(const char *s1);__  
> 	Returns a pointer to a new string which is a duplicate of the string s.  
> 
> - __void	ft_striteri(char \*s, void (\*f)(unsigned int, char*));__  
> 	Applies the function ’f’ to each character of the string passed as argument, passing its index as the first argument.  
> 
> - __char	*ft_strjoin(char const *s1, char const *s2);__  
> 	Allocates memory and returns a concatenated string from the strings ’s1’ and ’s2’.  
> 
> - __size_t	ft_strlcat(char *dest, const char *src, size_t size);__  
> 	Concatenate strings. Takes the full size of the buffer (not just the length) and guarantee to NUL-terminate the result.  
> 
> - __size_t	ft_strlcpy(char *dest, const char *src, size_t dsize);__  
> 	It copies up to size - 1 characters from the NUL-terminated string src to dst, NUL-terminating the result.  
> 
> - __size_t	ft_strlen(const char *str);__  
> 	Counts how long it is the string given.  
> 
> - __char	\*ft_strmapi(char const \*s, char (*f)(unsigned int, char));__  
> 	Applies the function f to each character of the string s, passing its index as the first argument and the character itself as the second. A new string is created to store the results from the successive applications of f.  
> 
> - __int		ft_strncmp(const char *s1, const char *s2, size_t n);__  
> 	Compares the two strings s1 and s2. Returns an integer indicating the result of the comparison (0 -> s1 == s2, -n -> s1 < s2, n -> s1 > s2).  
> 
> - __char	*ft_strnstr(const char *haystack, const char *needle, size_t len);__  
> 	Locates the first occurrence of the null-terminated string needle in the string haystack, where not more than len characters are searched.  
> 
> - __char	*ft_strrchr(const char *str, int c);__  
> 	Returns a pointer to the last occurrence of the character c in the string s.  
> 
> - __char	*ft_strtrim(char const *s1, char const *set);__  
> 	Allocates memory and returns a copy of ’s1’ with characters from ’set’ removed from the beginning and the end. Characters removed only at the beginning until the first character not in ’set’ is found, same for the end of the string.  
> 
> - __char	*ft_substr(char const *s, unsigned int start, size_t len);__  
> 	Allocates memory (using malloc(3)) and returns a substring from the string ’s’. The substring starts at index ’start’ and has a maximum length of ’len’.  
> 

#### Character classification and conversion

> - __int		ft_isalnum(int c);__  
>	Checks if the character is alphanumeical.  
> 
> - __int		ft_isalpha(int c);__  
>	Checks if a character is alphabetical.
> 
> - __int		ft_isascii(int c);__  
>	Checks if the character is part of the ASCII table.
> 
> - __int		ft_isdigit(int c);__  
>	Checks if the character is a number.  
> 
> - __int		ft_isprint(int c);__  
>	Checks if the character is printable.  
> 
> - __int		ft_tolower(int c);__  
>	Converts the letters from Uppercase to Lowercase.  
> 
> - __int		ft_toupper(int c);__  
>	Converts the letters from Lowercase to Uppercase.  
> 

#### Mathematical functions

> - __int		ft_atoi(const char *str);__  
>	Converts a string to an int. It ignores any kind of spaces at the beginning, stores the sign if there is, stops the convertion when a non-number is found.  
> 
> - __char	*ft_itoa(int n);__  
>	Allocates memory and returns a string representing the integer received as an argument.  
> 

#### Output functions

> - __void	ft_putchar_fd(char c, int fd);__  
>	Outputs the character ’c’ to the specified file descriptor.  
> 
> - __void	ft_putendl_fd(char *s, int fd);__  
>	Outputs the string ’s’ to the specified file descriptor followed by a newline.  
> 
> - __void	ft_putnbr_fd(int n, int fd);__  
>	Outputs the integer ’n’ to the specified file descriptor.  
> 
> - __void	ft_putstr_fd(char *s, int fd);__  
>	Outputs the string ’s’ to the specified file descriptor.  
> 

#### List functions

> - __t_list	*ft_lstnew(void *content);__  
>	Allocates memory and returns a new node. The ’content’ member variable is initialized with the given parameter ’content’. The variable ’next’ is initialized to NULL.  
> 
> - __void	ft_lstadd_front(t_list **lst, t_list *new);__  
>	Adds the node ’new’ at the beginning of the list.  
> 
> - __int		ft_lstsize(t_list *lst);__  
>	Counts the number of nodes in the list.  
> 
> - __t_list	*ft_lstlast(t_list *lst);__  
>	Returns the last node of the list.  
> 
> - __void	ft_lstadd_back(t_list **lst, t_list *new);__  
>	Adds the node ’new’ at the end of the list.  
> 
> - __void	ft_lstdelone(t_list \*lst, void (*del)(void *));__  
>	Takes a node as parameter and frees its content using the function ’del’. Free the node itself but does NOT free the next node.  
> 
> - __void	ft_lstclear(t_list **lst, void (\*del)(void *));__  
>	Deletes and frees the given node and all its successors, using the function ’del’ and free. Finally, set the pointer to the list to NULL.  
> 
> - __void	ft_lstiter(t_list \*lst, void (*f)(void *));__  
>	Iterates through the list ’lst’ and applies the function ’f’ to the content of each node.  
> 
> - __t_list	\*ft_lstmap(t_list \*lst, void \*(*f)(void \*), void (\*del)(void *));__  
>	Iterates through the list ’lst’, applies the function ’f’ to each node’s content, and creates a new list resulting of the successive applications of the function ’f’. The ’del’ function is used to delete the content of a node if needed.  
> 

## Instructions

To use this library it is necessary to run the Makefile in oder to create che actual library file *libft.a*  

Run the command in the terminal where these functions are:

`make`

Now you can call the library in your program like this:  

```
#include "libft.h"  

int main (void){  
	//your code here  
}
```

Note that the header file needs to be in the same directory as the program, or specify the path where the *libft.h* is stored.

## Resources

To help me implement the functions and understand them I consulted some websites such as:  

- [Linux man pages](https://linux.die.net/man/)
- [Stack Overflow](https://stackoverflow.com/questions)
- [Geeks for Geeks](https://www.geeksforgeeks.org/)
- [Tutorials Point](https://www.tutorialspoint.com/)

AI helped me create the tests for each of the functions when I had to see if they behaved correctly in diffent cases and to help me debug.
