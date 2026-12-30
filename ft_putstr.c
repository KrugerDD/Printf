#include "ft_printf.h"
#include <unistd.h>

int ft_putstr(char *s)
{
	int c;

	c = 0;
	if (!s)
		return (ft_putstr("(null)"));
	while (*s)
	{
		c += ft_putchar(*s);
		s++;
	}
	return (c);
}