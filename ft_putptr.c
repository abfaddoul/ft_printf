/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdfaddo <abdfaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 02:51:10 by abdfaddo          #+#    #+#             */
/*   Updated: 2025/11/17 03:47:27 by abdfaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long num)
{
	int	count;

	count = 0;
	count += write(1, "0x", 2);
	if (num == 0)
		return (count + write(1, "0", 1));
	count += ft_print_address(num);
	return (count);
}
