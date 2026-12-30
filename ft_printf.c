#include <stdarg.h>
#include "ft_printf.h"

static int ft_check(char c, va_list arg)
{
	int count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(arg, int));
	else if (c == 's')
		count += ft_putstr(va_arg(arg, char *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(arg, int));
	else if (c == '%')
		count += ft_putchar('%');
	//else if (c == 'x')


	return (count);
}


int ft_printf(const char *s, ...)
{
	va_list arg;
	int c;

	va_start(arg, s);
	c = 0;
	if (!s)
		return (-1);
	while (*s)
	{
		if (*s == '%')
		{
			s++;
			c += ft_check(*s, arg);
		}
		else 
			c += ft_putchar(*s);
		s++;
	}
	va_end(arg);
	return (c);
}