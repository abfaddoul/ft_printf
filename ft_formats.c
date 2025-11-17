/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fortmats.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdfaddo <abdfaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 03:50:39 by abdfaddo          #+#    #+#             */
/*   Updated: 2025/11/17 03:15:51 by abdfaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_formats(char s, va_list args)
{
	if (s == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (s == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (s == 'd' || s == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (s == 'u')
		return (ft_putnbr_unsigned(va_arg(args, unsigned int)));
	else if (s == 'x')
		return (ft_print_hex_lower(va_arg(args, unsigned int)));
	else if (s == 'X')
		return (ft_print_hex_upper(va_arg(args, unsigned int)));
	else if (s == 'p')
		return (ft_putptr(va_arg(args, unsigned long)));
	else if (s == '%')
		return (ft_putchar('%'));
	return (0);
}
