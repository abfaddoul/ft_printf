/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_address.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdfaddo <abdfaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 03:40:51 by abdfaddo          #+#    #+#             */
/*   Updated: 2025/11/17 03:25:29 by abdfaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_address(unsigned long num)
{
	int	count;

	count = 0;
	if (num == 0)
		return (write(1, "0", 1));
	count += ft_print_address_hex(num);
	return (count);
}
