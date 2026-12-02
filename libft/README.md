_This project has been created as part of the 42 curriculum by ayennci_

## Description
The "libft" project is the first project in 42 common core, aims to make the student make there own c librery.

## Instructions
Run "make" in the root of the directory to make libft librery .
Run "make clean" to delete all the generated *.o files.
Run "make fclean" to delete the generated librery.
Run "make re " to delete the librery and remake the librery .

## Resources
Linux manual pages.
AI was used to help explain some of the function when manual pages were not enough, test the code , helping with finding best approches to a given issue.


## Function	Description
ft_isalpha	Checks whether a character is an alphabetic letter.
ft_isdigit	Checks whether a character is a decimal digit.
ft_isalnum	Checks whether a character is alphanumeric.
ft_isascii	Checks whether a value belongs to the ASCII character set.
ft_isprint	Checks whether a character is printable.
ft_toupper	Converts a lowercase letter to uppercase.
ft_tolower	Converts an uppercase letter to lowercase.

2. String Manipulation
These functions provide tools for examining, comparing, searching, and manipulating strings.

Function	Description
ft_strlen	Returns the length of a string, excluding the terminating null character.
ft_strlcpy	Copies a string into a destination buffer while respecting its size.
ft_strlcat	Appends a string to a destination buffer while respecting its size.
ft_strchr	Locates the first occurrence of a character in a string.
ft_strrchr	Locates the last occurrence of a character in a string.
ft_strncmp	Compares two strings up to a specified number of characters.
ft_strnstr	Searches for a substring within a string, limited to a specified length.
ft_strdup	Allocates memory and creates a duplicate of a string.
ft_substr	Extracts a substring from a string.
ft_strjoin	Concatenates two strings into a newly allocated string.
ft_strtrim	Removes specified characters from the beginning and end of a string.
ft_split	Splits a string into an array of strings using a delimiter.
ft_strmapi	Creates a new string by applying a function to each character.
ft_striteri	Applies a function to each character of a string using its index.
3. Memory Management
These functions handle memory allocation, initialization, copying, and comparison.


Function	Description
ft_memset	Fills a memory block with a specified byte value.
ft_bzero	Sets a memory block to zero.
ft_memcpy	Copies a specified number of bytes between non-overlapping memory regions.
ft_memmove	Copies memory safely when the source and destination regions overlap.
ft_memchr	Searches for a byte in a memory block.
ft_memcmp	Compares two memory blocks byte by byte.
ft_calloc	Allocates memory for an array and initializes it to zero.
4. Conversion and Output
These functions convert data into useful representations and write output to file descriptors.


Function	Description
ft_atoi	Converts the initial numeric portion of a string into an integer.
ft_itoa	Converts an integer into a newly allocated string.
ft_putchar_fd	Writes a character to a specified file descriptor.
ft_putstr_fd	Writes a string to a specified file descriptor.
ft_putendl_fd	Writes a string followed by a newline to a specified file descriptor.
ft_putnbr_fd	Writes an integer to a specified file descriptor.
5. Linked List Operations

Function	Description
ft_lstnew	Creates a new list node.
ft_lstadd_front	Adds a node to the beginning of a list.
ft_lstsize	Counts the number of nodes in a list.
ft_lstlast	Returns the last node of a list.
ft_lstadd_back	Adds a node to the end of a list.
ft_lstdelone	Deletes a single node using a supplied deletion function.
ft_lstclear	Deletes an entire list and frees its nodes.
ft_lstiter	Applies a function to the content of each node.
ft_lstmap	Creates a new list by applying a function to each node's content.
Note: The exact set of functions depends on the version of Libft and the requirements of the project.

