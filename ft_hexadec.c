/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexadec.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 10:44:46 by hademirk          #+#    #+#             */
/*   Updated: 2027/01/02 13:44:00 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hexadec(unsigned long arg, int a)
{
	char	*hex;
	int		count;

	hex = "0123456789abcdef";
	count = 0;
	if (a == 1)
		hex = "0123456789ABCDEF";
	if (arg > 15)
		count += ft_hexadec(arg / 16, a);
	count += ft_putchar(hex[arg % 16]);
	return (count);
}
