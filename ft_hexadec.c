#include "ft_printf.h"

int	ft_hexadec(unsigned long arg, int a)
{
	int count;
	char *hex;

	hex = "0123456789abcdef";
	count = 0;
	if (a == 1)
		hex = "0123456789ABCDEF";
	if (arg > 15)
		count += ft_hexadec(arg / 16, a);
	count += ft_putchar(hex[arg % 16]);
	return (count);
}