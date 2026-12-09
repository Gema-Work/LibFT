*This activity has been created as part of the 42 curriculum by jbillonn.*

## Description

Libft is a static C library (`libft.a`) that reimplements standard libc functions and adds utilities for strings, memory, output and linked lists. It is meant to be reused in later 42 projects.

## Instructions

```sh
make        # build libft.a
make clean  # remove object files
make fclean # remove object files and libft.a
make re     # rebuild everything
```

Use it with `#include "libft.h"` and `cc main.c -L. -lft`.

## Library

- **Part 1 – Libc:** `isalpha` `isdigit` `isalnum` `isascii` `isprint` `toupper` `tolower` `strlen` `strlcpy` `strlcat` `strchr` `strrchr` `strncmp` `strnstr` `atoi` `memset` `bzero` `memcpy` `memmove` `memchr` `memcmp` `calloc` `strdup`, prefixed with `ft_` and behaving like the originals.
- **Part 2 – Additional:** `ft_substr` `ft_strjoin` `ft_strtrim` `ft_split` `ft_itoa` `ft_strmapi` `ft_striteri` (allocate or transform strings), `ft_putchar_fd` `ft_putstr_fd` `ft_putendl_fd` `ft_putnbr_fd` (write to a file descriptor).
- **Part 3 – Linked list:** `t_list` (`content`, `next`) with `ft_lstnew` `ft_lstadd_front` `ft_lstadd_back` `ft_lstsize` `ft_lstlast` `ft_lstdelone` `ft_lstclear` `ft_lstiter` `ft_lstmap`.

## Resources

- `man 3` pages of the libc functions
- [The C Programming Language](https://en.wikipedia.org/wiki/The_C_Programming_Language), Kernighan & Ritchie
- [C Programming Roadmap](https://roadmap.sh/c)

**AI usage:**
An AI assistant (Claude, by Anthropic) was used in a limited way:

- **Testing support**: running the tester and analysing its output to locate
  the source of failures.
- **Documentation**: helping write this README.
