#include "ft_printf.h"
#include <unistd.h>

int ft_putstr(char *s)
{
	char *d = s;
	while (*s)
	{
		write(1, s, 1);
		s++;
	}
	return (s - d);
}