# libft : travail restant

À chaque nouvelle fonction :
1. Écrire `ft_<nom>.c` (en incluant `libft.h`)
2. Ajouter le prototype dans `libft.h`
3. Ajouter le fichier dans `SRCS` du `Makefile`

## Partie 1 : fonctions de la libc (9/23)

- [x] `ft_isalpha`
- [x] `ft_isdigit`
- [x] `ft_isalnum`
- [x] `ft_isascii`
- [x] `ft_isprint`
- [x] `ft_strlen`
- [x] `ft_toupper`
- [x] `ft_tolower`
- [x] `ft_strchr`
- [x] `ft_strrchr`
- [ ] `ft_strncmp`: compare en `unsigned char`
- [ ] `ft_memset`
- [ ] `ft_bzero`: peut appeler `ft_memset`
- [ ] `ft_memcpy`
- [ ] `ft_memmove`: doit gérer les zones qui se chevauchent
- [ ] `ft_memchr`
- [ ] `ft_memcmp`
- [ ] `ft_strlcpy`: fonction BSD, tester avec `<bsd/string.h>` et `-lbsd`
- [ ] `ft_strlcat`: fonction BSD
- [ ] `ft_strnstr`: fonction BSD
- [ ] `ft_atoi`
- [ ] `ft_calloc`: utilise `malloc`
- [ ] `ft_strdup`: utilise `malloc`

## Partie 2 : fonctions supplémentaires (0/11)

- [ ] `ft_substr`
- [ ] `ft_strjoin`
- [ ] `ft_strtrim`
- [ ] `ft_split`
- [ ] `ft_itoa`
- [ ] `ft_strmapi`
- [ ] `ft_striteri`
- [ ] `ft_putchar_fd`
- [ ] `ft_putstr_fd`
- [ ] `ft_putendl_fd`
- [ ] `ft_putnbr_fd`

## Partie 3 : listes chaînées (0/9)

Obligatoire dans ce sujet (pas un bonus) : tout va dans le même Makefile, sans règle `bonus`.

- [ ] Ajouter la structure `t_list` du sujet dans `libft.h`
- [ ] `ft_lstnew`
- [ ] `ft_lstadd_front`
- [ ] `ft_lstsize`: renvoie un `unsigned int`, pas un `int`
- [ ] `ft_lstlast`
- [ ] `ft_lstadd_back`
- [ ] `ft_lstdelone`
- [ ] `ft_lstclear`
- [ ] `ft_lstiter`
- [ ] `ft_lstmap`

