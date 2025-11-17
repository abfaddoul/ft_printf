/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdfaddo <abdfaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 02:15:29 by abdfaddo          #+#    #+#             */
/*   Updated: 2025/11/17 03:27:08 by abdfaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	nb;
	int		s;
	int		l;
	char	c;

	l = 0;
	s = 1;
	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		write(1, "-", 1);
		l++;
	}
	while (nb / s > 9)
		s *= 10;
	while (s > 0)
	{
		c = nb / s + 48;
		write(1, &c, 1);
		nb %= s;
		s /= 10;
		l++;
	}
	return (l);
}
