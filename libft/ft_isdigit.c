/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 19:09:24 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/24 15:14:03 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int ft_check(char c)
{
    if (c >= '0' && c <= '9')
        return (1);
    return (0);
}

int ft_isdigit(char *str)
{
    if (*str == '-')
        str++;
    while (*str)
    {
        if (!ft_check(*str))
            return (0);
        str++;
    }
    return (1);
}