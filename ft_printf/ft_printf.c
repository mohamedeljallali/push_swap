/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: abdguerm <abdguerm@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/26 10:55:57 by abdguerm         #+#    #+#              */
/*   Updated: 2026/11/27 21:57:49 by abdguerm        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_implemet(char specifier, va_list ap)
{
	int	check;

	if (specifier == 'c')
		return (ft_print_char(va_arg(ap, int)));
	else if (specifier == 's')
		return (ft_print_string(va_arg(ap, char *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_print_decimal(va_arg(ap, int)));
	else if (specifier == 'u')
		return (ft_unsigned_decimal(va_arg(ap, unsigned int)));
	else if (specifier == 'x' || specifier == 'X')
		return (ft_print_hex(va_arg(ap, unsigned int), specifier));
	else if (specifier == 'p')
		return (ft_print_address(va_arg(ap, void *)));
	if (specifier == '%')
		return (ft_print_char('%'));
	check = ft_print_char('%');
	if (check == -1)
		return (-1);
	if (ft_print_char(specifier) == -1)
		return (-1);
	return (++check);
}

static int	ft_format(const char *format, va_list ap)
{
	int	check;
	int	count;

	check = 0;
	count = 0;
	while (*format)
	{
		if (*format == '%')
		{
			if (*(++format) == '\0')
				return (-1);
			check = ft_implemet(*(format)++, ap);
			if (check == -1)
				return (-1);
			count += check;
		}
		else
		{
			check = ft_print_char(*(format)++);
			if (check == -1)
				return (-1);
			count += check;
		}
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	ap;

	if (!format)
		return (-1);
	va_start(ap, format);
	count = ft_format(format, ap);
	va_end(ap);
	return (count);
}
