/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 10:45:36 by hademirk          #+#    #+#             */
/*   Updated: 2027/01/02 13:44:22 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	nb;
	int		c;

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
