/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_string.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: abdguerm <abdguerm@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 10:08:36 by abdguerm         #+#    #+#              */
/*   Updated: 2026/11/25 12:39:00 by abdguerm        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_string(const char *str)
{
	ssize_t	i;

	i = 0;
	if (str == NULL)
		return (write(1, "(null)", 6));
	while (str[i])
	{
		if (ft_print_char(str[i]) == -1)
			return (-1);
		i++;
	}
	return (i);
}
