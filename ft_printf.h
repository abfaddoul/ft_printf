/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdfaddo <abdfaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 02:43:34 by abdfaddo          #+#    #+#             */
/*   Updated: 2025/11/17 03:24:26 by abdfaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	ft_putnbr(int n);
int	ft_putptr(unsigned long num);
int	ft_print_address(unsigned long num);
int	ft_strlen(const char *s);
int	ft_print_hex_lower(unsigned int c);
int	ft_print_hex_upper(unsigned int c);
int	ft_putstr(char *str);
int	ft_putnbr_unsigned(unsigned int n);
int	ft_print_address_hex(unsigned long n);
int	ft_formats(char specifier, va_list args);

#endif
