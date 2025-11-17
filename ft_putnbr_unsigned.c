/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdfaddo <abdfaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 03:25:23 by abdfaddo          #+#    #+#             */
/*   Updated: 2025/11/17 03:27:25 by abdfaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_unsigned(unsigned int n)
{
	int		s;
	int		l;
	char	c;

	l = 0;
	s = 1;
	while (n / s > 9)
		s *= 10;
	while (s > 0)
	{
		c = n / s + 48;
		write(1, &c, 1);
		n %= s;
		s /= 10;
		l++;
	}
	return (l);
}
