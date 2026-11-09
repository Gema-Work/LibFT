/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbillonn <jbillonn@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 09:52:26 by jbillonn          #+#    #+#             */
/*   Updated: 2026/11/06 09:52:28 by jbillonn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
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

    const char *str = "ltgowekfrjgb";
    assert(ft_strchr(str, 'o') == strchr(str, 'o'));
    assert(ft_strchr(str, 'z') == NULL);
    assert(ft_strchr(str, '\0') == strchr(str, '\0'));
    assert(ft_strchr(str, 'o' + 256) == strchr(str, 'o' + 256));

    assert(ft_strlen("") == 0);
    assert(ft_strlen("hello") == strlen("hello"));

    assert(ft_toupper('a') == toupper('a'));
    assert(ft_toupper('A') == toupper('A'));
    assert(ft_tolower('Z') == tolower('Z'));
    assert(ft_tolower('1') == tolower('1'));

    const char *str2 = "ltgowekfrojgb";
    assert(ft_strrchr(str2, 'o') == strrchr(str2, 'o'));
    assert(ft_strrchr(str2, 'z') == NULL);
    assert(ft_strrchr(str2, '\0') == strrchr(str2, '\0'));
    assert(ft_strrchr(str2, 'o' + 256) == strrchr(str2, 'o' + 256));

    assert(ft_strncmp("test", "test", 4) == 0);
    assert(ft_strncmp("ABA", "BBA", 3) == strncmp("ABA", "BBA", 3));

    const char buf[32];
    assert(ft_memset((void *)buf, 'A', 32) == memset((void *)buf, 'A', 32));
    assert(ft_memset((void *)buf, 'A', 1) == memset((void *)buf, 'A', 1));
    assert(ft_memset((void *)buf, 0, 16) == memset((void *)buf, 0, 16));

    printf("Success.\n");
    return (0);
}
