/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: abdguerm <abdguerm@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 11:19:51 by abdguerm         #+#    #+#              */
/*   Updated: 2026/11/26 10:02:21 by abdguerm        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	ft_print_char(char c);
int	ft_print_address(void *ptr);
int	ft_print_decimal(int n);
int	ft_print_hex(unsigned long nb, char c);
int	ft_print_string(const char *str);
int	ft_unsigned_decimal(unsigned int nb);

#endif
