*This activity has been created as part of the 42 curriculum by jbillonn.*

# Libft

## Description

Libft is the first project of the 42 curriculum. The goal is to write a C library from scratch, `libft.a`, that reimplements part of the standard C library and adds general-purpose helpers. Later 42 projects can reuse it.

The library is written in C, follows the 42 Norm, and only uses the external functions the subject allows (`malloc`, `free`, `write`).

### What the library contains

**Part 1: libc functions.** These have the same prototypes and behavior as the originals, with an `ft_` prefix.

| Category | Functions |
|---|---|
| Character tests and conversion | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat`, `ft_atoi` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Allocation | `ft_calloc`, `ft_strdup` |

The `is*` functions return exactly `1` or `0`, as the subject requires. If `nmemb` or `size` is 0, `ft_calloc` returns a unique pointer that can be passed to `free`. It returns `NULL` when `nmemb * size` would overflow.

**Part 2: additional functions.**

| Function | Purpose |
|---|---|
| `ft_substr` | Allocates the substring of `s` that starts at `start`, with at most `len` characters |
| `ft_strjoin` | Allocates the concatenation of `s1` and `s2` |
| `ft_strtrim` | Allocates a copy of `s1` without the characters of `set` at both ends |
| `ft_split` | Splits `s` on `c` into a `NULL`-terminated array of strings. If any allocation fails, everything is freed |
| `ft_itoa` | Converts an `int` to an allocated string, including `INT_MIN` |
| `ft_strmapi` | Builds a new string by applying `f(index, char)` to each character |
| `ft_striteri` | Applies `f(index, &char)` to each character, in place |
| `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` | Write a character, a string, a string plus a newline, or an integer to a file descriptor |

**Part 3: linked lists.** These functions work on the `t_list` type declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter` and `ft_lstmap` create nodes, add them, count them, walk the list, free it, and map it to a new list. If an allocation fails, `ft_lstmap` frees the partial list it built.

### Technical choices

- `ft_memmove` copies backwards when the destination is after the source, so overlapping regions are handled correctly. Otherwise it uses `ft_memcpy`.
- `ft_atoi`, `ft_itoa` and `ft_putnbr_fd` compute in a `long`, so `INT_MIN` works without overflow.
- Helper functions (`count_words`, `fill_words`, `free_all` in `ft_split`, `num_len` in `ft_itoa`) are `static`, as the subject requires.

## Instructions

Build the library:

```sh
make        # builds libft.a
make clean  # removes the object files
make fclean # removes the object files and libft.a
make re     # rebuilds everything from scratch
```

The library is compiled with `cc -Wall -Wextra -Werror`. Running `make` a second time does not relink.

To use the library in a program:

```c
#include "libft.h"
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Resources

- Manual pages: `man 3 strlcpy`, `man 3 strlcat`, `man 3 memmove`, `man 3 atoi`, `man 3 calloc`, and the other functions
- [The 42 Norm](https://github.com/42School/norminette)
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- [libftTester](https://github.com/Tripouille/libftTester)
