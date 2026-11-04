#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include "libft.h"

#define SAME(f1, f2, ...) assert(f1(__VA_ARGS__) == !!f2(__VA_ARGS__));

int main(void)
{
    SAME(ft_isalnum, isalnum, 'a');
    SAME(ft_isalnum, isalnum, 'z');
    SAME(ft_isalnum, isalnum, 'A');
    SAME(ft_isalnum, isalnum, 'Z');
    SAME(ft_isalnum, isalnum, 'R');
    SAME(ft_isalnum, isalnum, '!');
    SAME(ft_isalnum, isalnum, '0');
    SAME(ft_isalnum, isalnum, '5');
    SAME(ft_isalnum, isalnum, '9');

    SAME(ft_isalpha, isalpha, 'a');
    SAME(ft_isalpha, isalpha, 'z');
    SAME(ft_isalpha, isalpha, 'A');
    SAME(ft_isalpha, isalpha, 'Z');
    SAME(ft_isalpha, isalpha, 'R');
    SAME(ft_isalpha, isalpha, '!');

    SAME(ft_isascii, isascii, 'A');
    SAME(ft_isascii, isascii, 199);

    SAME(ft_isdigit, isdigit, 9);
    SAME(ft_isdigit, isdigit, '9');
    SAME(ft_isdigit, isdigit, '0');
    SAME(ft_isdigit, isdigit, 'R');

    SAME(ft_isprint, isprint, 9);
    SAME(ft_isprint, isprint, '\0');
    SAME(ft_isprint, isprint, '\n');
    SAME(ft_isprint, isprint, 'R');
    SAME(ft_isprint, isprint, ' ');

    SAME(ft_strchr, strchr, "ltgowekfrjgb", 'o');

    printf("Success.\n");
    return (0);
}