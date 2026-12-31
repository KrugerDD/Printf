
#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

int	main(void)
{
	int				n;
	unsigned int	u;
	char			*s;
	void			*p;

	n = -42;
	u = UINT_MAX;
	s = "Hello 42!";
	p = &n;

	printf("===== CHAR =====\n");
	printf("Original: [%c]\n", 'A');
	ft_printf("Custom:   [%c]\n\n", 'A');

	printf("===== STRING =====\n");
	printf("Original: [%s]\n", s);
	ft_printf("Custom:   [%s]\n\n", s);

	printf("===== POINTER =====\n");
	printf("Original: [%p]\n", p);
	ft_printf("Custom:   [%p]\n\n", p);

	printf("===== NULL POINTER =====\n");
	printf("Original: [%p]\n", NULL);
	ft_printf("Custom:   [%p]\n\n", NULL);

	printf("===== DECIMAL =====\n");
	printf("Original: [%d]\n", n);
	ft_printf("Custom:   [%d]\n\n", n);

	printf("===== INTEGER =====\n");
	printf("Original: [%i]\n", INT_MIN);
	ft_printf("Custom:   [%i]\n\n", INT_MIN);

	printf("===== UNSIGNED =====\n");
	printf("Original: [%u]\n", u);
	ft_printf("Custom:   [%u]\n\n", u);

	printf("===== HEX LOWER =====\n");
	printf("Original: [%x]\n", 255);
	ft_printf("Custom:   [%x]\n\n", 255);

	printf("===== HEX UPPER =====\n");
	printf("Original: [%X]\n", 255);
	ft_printf("Custom:   [%X]\n\n", 255);

	printf("===== PERCENT =====\n");
	printf("Original: [%%]\n");
	ft_printf("Custom:   [%%]\n\n");

	printf("===== MIXED =====\n");
	printf("Original: %c %s %p %d %i %u %x %X %%\n",
		'A', s, p, -42, 42, u, 255, 255);
	ft_printf("Custom:   %c %s %p %d %i %u %x %X %%\n",
		'A', s, p, -42, 42, u, 255, 255);

		printf("%p\n", NULL);
	ft_printf("%p", NULL); // (nil) eklemene gerek yok. hexadec ile zaten gösteriyorsun.
							// pointer'ın geçerli bir adresinini olmaması iki durumda da geçerli.
	return (0);
}
