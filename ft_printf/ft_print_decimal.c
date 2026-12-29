/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_decimal.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: abdguerm <abdguerm@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 11:44:54 by abdguerm         #+#    #+#              */
/*   Updated: 2026/11/25 12:31:45 by abdguerm        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_decimal(int n)
{
	int		div;
	long	nb;
	int		count;

	div = 1;
	nb = n;
	count = 0;
	if (nb < 0)
	{
		if (write(1, "-", 1) == -1)
			return (-1);
		count++;
		nb = -nb;
	}
	while (nb / div > 9)
		div *= 10;
	while (div > 0)
	{
		if (ft_print_char((nb / div) + '0') == -1)
			return (-1);
		count++;
		nb %= div;
		div /= 10;
	}
	return (count);
}
