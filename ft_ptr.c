/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ptr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 10:45:22 by hademirk          #+#    #+#             */
/*   Updated: 2027/01/02 13:44:17 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_ptr(void *ptr)
{
	int				c;
	unsigned long	p;

	if (!ptr)
		return (ft_putstr("(nil)"));
	c = 0;
	p = (unsigned long)ptr;
	c += ft_putstr("0x");
	c += ft_hexadec(p, 0);
	return (c);
}
