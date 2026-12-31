#include "ft_printf.h"

int ft_unsigned_putnbr(unsigned int n)
{
	int count;

	count = 0;
	if (n > 9)
		count += ft_unsigned_putnbr(n /10);
	count += ft_putchar('0' + (n % 10));
	return (count);
}