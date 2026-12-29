/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_address.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: abdguerm <abdguerm@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 09:52:36 by abdguerm         #+#    #+#              */
/*   Updated: 2026/11/27 21:53:48 by abdguerm        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_address(void *ptr)
{
	int	count;

	if (ptr == NULL)
	{
		return (ft_print_string("(nil)"));
	}
	if (write(1, "0x", 2) == -1)
		return (-1);
	count = ft_print_hex((unsigned long) ptr, 'x');
	if (count == -1)
		return (-1);
	return (count + 2);
}
