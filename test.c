#include <stdio.h>
#include "libft.h"

void test(size_t n)
{
	size_t (i) = 0;
	while (i < n)
	{
		printf("[%d]", i);
		i++;
	}
	printf("\n");
}

void    *ft_memset(void *s, int c, size_t n)
{
        size_t  i;

        i = 0;
        while (i < n)
        {
		printf("The byte of index %d of s is goind to be changed to %c\n", i, (unsigned char)c);
                //((unsigned char *)s)[i] = (unsigned char)c;
                i++;
        }
        return (s);
}

int main(void)
{
	test(9*sizeof(int));
	test(9*sizeof(char));

	int tbl[7] = {1,5,8,9,1,4,6};
	ft_memset((void *)(tbl), 2026, 7*sizeof(int));
	return(0);
}
