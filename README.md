*This project has been created as part of the 42 curriculum by ramarque.*

# Libft

## Description

**Libft** is the first project of the 42 curriculum. The goal is to build, from scratch, a static C library (`libft.a`) containing general-purpose functions that will be reused in later projects.

The project is split into three parts:

1. **Libc functions**: re-implementations of standard functions, with the same prototypes and behaviour as the originals but prefixed with `ft_`.
2. **Additional functions**: useful functions that are either not part of the libc or exist in a different form (string manipulation, number conversion, output to a file descriptor).
3. **Linked lists**: a small API built around a `t_list` structure to create and manipulate singly linked lists.

Rules followed throughout the project:

- Written in C, according to the 42 Norm.
- Every `.c` file compiles with `-Wall -Wextra -Werror`.
- No global variables; helper functions are `static`.
- No memory leaks and no unexpected crashes.
- The library is built with `ar` (never `libtool`) and `libft.a` is created at the root of the repository.

## Instructions

### Requirements

- `cc` (gcc or clang)
- `make`
- `ar`

### Compilation

From the root of the repository:

```bash
make          # builds libft.a
make clean    # removes the object files
make fclean   # removes the object files and libft.a
make re       # fclean + all
```

### Using the library in your own program

Include the header and link against `libft.a`:

```c
#include "libft.h"

int	main(void)
{
	char	**words;
	int		i;

	words = ft_split("hello 42 lisboa", ' ');
	if (!words)
		return (1);
	i = 0;
	while (words[i])
	{
		ft_putendl_fd(words[i], 1);
		free(words[i]);
		i++;
	}
	free(words);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o demo
./demo
```

If `main.c` is in another directory, add `-I<path to libft.h>` and point `-L` to the folder that contains `libft.a`.

### Checking the Norm

```bash
norminette libft.h ft_*.c
```

## Library description

All declarations live in `libft.h`, which includes `<stdlib.h>`, `<stddef.h>`, `<unistd.h>` and `<limits.h>`.

### Part 1: Libc functions

| Function | Description |
| --- | --- |
| `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` | Character classification. Return `1` if the character belongs to the class, `0` otherwise. |
| `ft_toupper`, `ft_tolower` | Convert a character to upper or lower case. |
| `ft_strlen` | Length of a string, without the terminating `'\0'`. |
| `ft_memset`, `ft_bzero` | Fill a memory area with a byte, or with zeros. |
| `ft_memcpy`, `ft_memmove` | Copy memory. `ft_memmove` handles overlapping areas correctly. |
| `ft_memchr`, `ft_memcmp` | Search for a byte in a memory area, compare two memory areas. |
| `ft_strlcpy`, `ft_strlcat` | Size-bounded string copy and concatenation. They always NUL-terminate (when the size allows it) and return the length they tried to create, so truncation can be detected. |
| `ft_strchr`, `ft_strrchr` | Locate the first or last occurrence of a character in a string. The terminating `'\0'` counts as part of the string, and the character is converted to `char` as in the original. |
| `ft_strncmp` | Compare at most `n` characters of two strings. |
| `ft_strnstr` | Locate a substring inside the first `len` characters of a string. |
| `ft_atoi` | Convert the initial part of a string to an `int`. |
| `ft_calloc` | Allocate zero-initialised memory for `nmemb` elements of `size` bytes. If `nmemb` or `size` is `0`, it returns a unique pointer that can be passed to `free()`. Returns `NULL` on multiplication overflow or allocation failure. |
| `ft_strdup` | Duplicate a string using `malloc`. |

### Part 2: Additional functions

| Function | Description |
| --- | --- |
| `ft_substr` | Allocates and returns a substring of `s` that starts at index `start` and has at most `len` characters. |
| `ft_strjoin` | Allocates and returns the concatenation of `s1` and `s2`. |
| `ft_strtrim` | Allocates and returns a copy of `s1` without the characters of `set` at the beginning and at the end. |
| `ft_split` | Splits a string using a delimiter character. Returns a `NULL`-terminated array of independently allocated strings. If any allocation fails, everything already allocated is freed and `NULL` is returned. |
| `ft_itoa` | Converts an `int` to a newly allocated string, including negative numbers and `INT_MIN`. |
| `ft_strmapi` | Applies `f(index, char)` to each character and stores the results in a new string. |
| `ft_striteri` | Applies `f(index, &char)` to each character of a string, in place. |
| `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` | Write a character, a string, a string followed by a newline, or an integer to a file descriptor. |

### Part 3: Linked lists

The list is built on the following structure:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
| --- | --- |
| `ft_lstnew` | Creates a new node holding `content`, with `next` set to `NULL`. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstsize` | Counts the nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstdelone` | Frees the content of a node with `del`, then frees the node itself, without touching the next node. |
| `ft_lstclear` | Deletes the given node and all its successors with `del` and `free`, then sets the list pointer to `NULL`. |
| `ft_lstiter` | Applies `f` to the content of every node. |
| `ft_lstmap` | Builds a new list by applying `f` to the content of every node. If an allocation fails, the new content and the partial list are released with `del` and `NULL` is returned. |

### Technical choices

- Helper functions (for example in `ft_split`) are declared `static`, so they are private to their file and not exposed in `libft.h`.
- `ft_calloc` checks for overflow in `nmemb * size` before allocating, and zeroes the memory with `ft_bzero`.
- `ft_substr` limits `len` to the characters available after `start` before allocating, so it never over-allocates and never overflows when `len` is very large.
- Functions that allocate memory clean up after themselves on failure (`ft_split`, `ft_lstmap`), so there are no leaks even when `malloc` returns `NULL`.
- The library is archived with `ar rcs`, and the Makefile does not relink when nothing has changed.

## Resources

### References

- [Linux man pages online](https://man7.org/linux/man-pages/): `man 3` pages for every libc function re-implemented here (`strlen`, `memmove`, `strnstr`, `calloc`, ...).
- [cppreference: C](https://en.cppreference.com/w/c): reference for the C language and standard library behaviour.
- [GNU Make manual](https://www.gnu.org/software/make/manual/): rules, variables and avoiding unnecessary relinking.
- [Valgrind manual](https://valgrind.org/docs/manual/manual.html): used to look for memory leaks and invalid reads/writes.
- *The C Programming Language*, Brian W. Kernighan and Dennis M. Ritchie.
- The 42 Norm and the `norminette` tool.
- The Libft subject (version 19.3).

### Use of AI

AI (Claude) was used as a debugging and review aid, not as a replacement for writing the project. In particular, it was used for:

- **Reviewing `libft.h`** against the prototypes in the subject (for example the `unsigned int` types in `ft_substr`, `ft_strmapi`, `ft_striteri` and `ft_lstsize`), and the order of the `t_list` declaration and the includes.
- **Interpreting compiler and tester errors**, such as missing `#include "libft.h"`, *conflicting types*, `-Wunused-function`, `-Wtype-limits`, and calls to libc functions that the subject forbids.
- **Finding logic and memory bugs** reported by a third-party tester, and explaining why they happened: the `char` cast in `ft_strchr`, the double `malloc` and missing zeroing in `ft_calloc`, the over-allocation in `ft_substr`, the cleanup on failure in `ft_split`, and the leaked content in `ft_lstmap`.
- **Explaining concepts**, such as why `ft_lstmap` receives a `del` function pointer instead of calling `free` directly.
- **Drafting this README.**

Every suggestion was reviewed, tested with the tester and the Norm checker, and adapted before being kept in the project.
