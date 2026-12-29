/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_unsigned_decimal.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: abdguerm <abdguerm@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 12:15:53 by abdguerm         #+#    #+#              */
/*   Updated: 2026/11/25 12:29:30 by abdguerm        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_unsigned_decimal(unsigned int nb)
{
	int	div;
	int	count;

	div = 1;
	count = 0;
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
