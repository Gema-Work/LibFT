# libft — notes

## ⚠️ TODO before pushing: add the 42 header

Every file norminette checks needs the 42 header at the top: all `.c` files and `libft.h`. Some campuses also want it on the `Makefile`. Without it, norminette fails.

1. In your shell (e.g. in `~/.bashrc` or `~/.zshrc`):
   ```sh
   export USER=<your_intra_login>
   export MAIL=<your_intra_login>@student.42<campus>.fr
   ```
2. Open each file in vim and run `:Stdheader` (or press **F1**).
3. Check: `norminette ft_*.c libft.h` should print only `OK!`.

- [ ] Header in every `ft_*.c`
- [ ] Header in `libft.h`
- [ ] Header in `Makefile` (if your campus requires it)
- [ ] `norminette` passes
- [ ] Don't push `main.c`, `test`, `*.o`, `libft.a` or this file unless allowed

---

## The Makefile, line by line

`make` reads *rules* in this format:

```make
target: prerequisites
	recipe
```

`make` runs the recipe only when the target doesn't exist, or when a prerequisite is **newer** than the target. That's the whole idea: rebuild only what changed.
⚠️ The recipe line **must** start with a real TAB, not spaces.

### Variables

```make
NAME	= libft.a
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
AR		= ar rcs
RM		= rm -f
```

You use them with `$(NAME)`, `$(CC)` and so on. If something changes (compiler, flags), you edit it in one place.

- `-Wall -Wextra -Werror`: turn on most warnings, and treat every warning as an error. The subject requires these flags. That's why the missing `const` cast in `ft_strchr` broke the build.
- `rm -f`: `-f` means "don't complain if the file doesn't exist". That lets `make clean` run twice in a row without failing.

### Sources and objects

```make
SRCS	= ft_isalnum.c \
		  ft_isalpha.c \
		  ...
OBJS	= $(SRCS:.c=.o)
```

- The `\` at the end of a line continues the list on the next line.
- `$(SRCS:.c=.o)` is a *substitution reference*: it takes every name in `SRCS` and replaces `.c` with `.o`. So `OBJS` = `ft_isalnum.o ft_isalpha.o ...`
- List the files explicitly. Wildcards (`$(wildcard *.c)`) are forbidden at 42, and they would also pull `main.c` into the library.

### Rules

```make
all: $(NAME)
```
`all` is the first rule, so it's the default: plain `make` is the same as `make all`. It just asks for `$(NAME)` to be up to date.

```make
$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)
```
To build `libft.a`, you first need every `.o`. Then `ar rcs` packs them into a **static library** (an archive of object files):
- `r`: insert or replace the files in the archive
- `c`: create the archive if it doesn't exist, without printing a warning
- `s`: write an index of the symbols, so the linker can find functions quickly (like running `ranlib`)

```make
%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@
```
A **pattern rule**: "any `X.o` is built from `X.c`". Two *automatic variables* appear in it:
- `$<` is the **first** prerequisite (the `.c` file)
- `$@` is the **target** (the `.o` file)

`-c` means "compile only, don't link": it produces an object file, not an executable.
Listing `libft.h` as a prerequisite means that editing the header recompiles every object.

```make
clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all
```
- `clean` deletes the `.o` files.
- `fclean` runs `clean` first (it's a prerequisite), then deletes `libft.a` too.
- `re` deletes everything, then rebuilds from scratch.

```make
.PHONY: all clean fclean re
```
These targets are **not files**. Without `.PHONY`, if a file named `clean` ever existed, `make clean` would think "`clean` is already up to date" and do nothing.

### "Relink"

The subject says the Makefile must not relink. Run `make` twice: the second run must print `Nothing to be done for 'all'` (in French: `Rien à faire pour « all »`). Our Makefile does that, because every prerequisite is a real file with a timestamp.

---

## C principles used in this project

### Header guards

```c
#ifndef LIBFT_H
# define LIBFT_H
...
#endif
```
If `libft.h` gets included twice in the same file (directly or through another header), the second copy is skipped. Without the guard you can get "redefinition" errors.
By convention the guard is named after the file: `LIBFT_H`. Norminette also wants preprocessor lines inside the guard indented with a space after `#`: `# define`, `# include`.

### Include your own header in every `.c`

Each `ft_*.c` starts with `#include "libft.h"`. The compiler then checks that the function you wrote matches the prototype in the header. Without it, a mismatch (for example an `int` return in one place and a `size_t` in the other) goes unnoticed and causes undefined behavior.

- `"libft.h"` (quotes): look in the current directory first. Use it for your own headers.
- `<stddef.h>` (angle brackets): look only in the system directories.

`libft.h` includes `<stddef.h>` because that's the smallest standard header that defines `size_t` and `NULL`.

### `size_t`

`size_t` is the unsigned type the language uses for sizes and lengths. It's what `sizeof` returns, and it's big enough to hold the size of any object. `unsigned int` is often 32 bits while `size_t` is 64 bits, so a very long string could overflow an `unsigned int` counter. Rule: anything that counts bytes or indexes into memory should be a `size_t`.

### `const` and casting it away (`ft_strchr`)

```c
char	*ft_strchr(const char *s, int c)
```
`const char *s` means "I promise not to modify what `s` points to". The real `strchr` still returns a plain `char *`, a pointer *into* that same string. Returning `s` directly drops the `const` qualifier, which is a warning, and with `-Werror` an error. The fix is an explicit cast: `return ((char *)s);`. The standard library does the same thing.

### Why `(char)c`

The `ctype`- and `str`-style functions take an `int` for historical reasons, but the man page says `strchr` converts `c` to a `char`. So `ft_strchr(s, 'o' + 256)` has to find `'o'`. Comparing `*s == c` without the cast would compare against 367 and never match.

### Edge cases of `strchr` (read the man page!)

- Character found: return a pointer to its **first** occurrence.
- Character not found: return `NULL`.
- `c == '\0'`: return a pointer to the terminating `'\0'`. The terminator counts as part of the string.

For each libft function, read `man 3 <function>`, especially the RETURN VALUE section, and test the edge cases.

### `is*` functions return "non-zero", not "1"

The real `isalpha`, `isdigit` and friends only promise a **non-zero** value for true. glibc returns things like `1024`. Your `ft_` versions return `0` or `1`. That's why the test macro uses `!!`:

```c
#define SAME(f1, f2, ...) assert(f1(__VA_ARGS__) == !!f2(__VA_ARGS__));
```
`!!x` turns any non-zero value into `1`, and keeps `0` as `0`. **Only use it on truth values.** On a pointer (like `strchr`'s result) it destroys the information, which was the bug in the old test.

### Testing with `assert`

`assert(expr)` (from `<assert.h>`) does nothing when `expr` is true. When it's false, it prints the file, the line and the expression, then aborts the program. That makes it a quick way to compare your function against the real one.

### Building and linking the tests against the library

```sh
make
cc -Wall -Wextra -Werror main.c -L. -lft -o test
./test
```
- `-L.`: also look for libraries in the current directory (`.`).
- `-lft`: link with `libft.a`. The linker adds the `lib` prefix and the `.a` suffix for you.
- Put `-lft` **after** `main.c`. The linker reads left to right and only takes from the archive the symbols that are still missing.

### Norminette basics used here

- Indent with **tabs**, not spaces.
- Align function names and variable names with tabs: `int	ft_isalpha(int c)`, `size_t	i;`.
- Wrap the value you return in parentheses: `return (x);`.
- Declare variables at the top of the function, then put an empty line before the code.
- Max 25 lines per function, 5 functions per file, 4 parameters, 5 variables.
- Every file needs the 42 header (see the TODO at the top).
