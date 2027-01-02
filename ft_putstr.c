/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 10:44:58 by hademirk          #+#    #+#             */
/*   Updated: 2027/01/02 13:44:25 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_putstr(char *s)
{
	int	c;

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
