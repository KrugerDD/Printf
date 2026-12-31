#include "ft_printf.h"

int ft_ptr(void *ptr)
{
	int c;
	unsigned long p;
	
	c = 0;
	p = (unsigned long)ptr;
	c += ft_putstr("0x");
	c += ft_hexadec(p, 0);
	return (c);
}