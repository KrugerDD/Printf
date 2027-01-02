/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 10:50:22 by hademirk          #+#    #+#             */
/*   Updated: 2027/01/02 13:44:14 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

int	ft_putstr(char *s);
int	ft_printf(const char *s, ...);
int	ft_putchar(int c);
int	ft_hexadec(unsigned long int arg, int a);
int	ft_putnbr(int n);
int	ft_ptr(void *ptr);
int	ft_unsigned_putnbr(unsigned int n);

#endif