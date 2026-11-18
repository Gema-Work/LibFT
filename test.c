#include <stdio.h>
#include "libft.h"

void putmem(void *s, size_t n)
{
	unsigned char *src;
	size_t i;

	src = (unsigned char *)s;
	i = 0;
	printf("Memory content : ");
	while (i < n)
	{
		printf("[%d]", (unsigned char)src[i]);
		i++;
	}
	printf("\n");

}

int main(void)
{
	int tbl[4] = {20, 21, 22, 23};
	size_t n = 4*sizeof(int);
	putmem(tbl, n);
	ft_memset(tbl, 256, n);
	putmem(tbl, n);
	return(0);
}
