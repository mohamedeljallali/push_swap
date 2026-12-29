/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_hex.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: abdguerm <abdguerm@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/24 11:57:24 by abdguerm         #+#    #+#              */
/*   Updated: 2026/11/27 21:57:54 by abdguerm        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print(char *str, int size)
{
	int	count;

	count = 0;
	while (size >= 0)
	{
		if (write(1, &str[size], 1) == -1)
			return (-1);
		count++;
		size--;
	}
	return (count);
}

int	ft_print_hex(unsigned long nb, char c)
{
	char	*base;
	char	buffer[16];
	int		size;

	if (c == 'x')
		base = "0123456789abcdef";
	else if (c == 'X')
		base = "0123456789ABCDEF";
	size = 0;
	if (nb == 0)
		return (write(1, "0", 1));
	while (nb > 0)
	{
		buffer[size++] = base[(nb % 16)];
		nb /= 16;
	}
	return (ft_print(buffer, --size));
}
