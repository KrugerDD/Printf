#include "ft_printf.h"

int ft_putnbr(int n)
{
	long nb;
	int c;

	c = 0;
	nb = n;
	if (nb < 0)
	{
		c += ft_putchar('-');
		nb = -nb;
	}
	if (nb > 9)
		c += ft_putnbr(nb / 10);
	c += ft_putchar('0' + (nb % 10));
	return (c);
}