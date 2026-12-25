/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:16:01 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/25 20:50:13 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isnumber(char *str)
{
	if (*str == '-' || *str == '+')
		str++;
	while (*str)
	{
		if (!(*str >= '0' && *str <= '9'))
			return (0);
		str++;
	}
	return (1);
}

int	ft_checkdup_num(t_list *list, int n)
{
	while (list)
	{
		if (n == list->content)
			return (0);
		list = list->next;
	}
	return (1);
}

int	ft_check_flag(t_algo_data *data, char *arg)
{
	data->flag = 0;
	if (!ft_strcmp("--bench", arg))
	{
		data->is_bench = 1;
		return (1);
	}
	else if (!ft_strcmp("--simple", arg))
		data->flag = 's';
	else if (!ft_strcmp("--medium", arg))
		data->flag = 'm';
	else if (!ft_strcmp("--complex", arg))
		data->flag = 'c';
	else if (!ft_strcmp("--adaptive", arg))
		data->flag = 'a';
	else
		return (0);
	return (1);
}

int	ft_check_flag_dup(t_algo_data *data, char **arg)
{
	int	flag_1;
	int	flag_2;

	flag_1 = ft_check_flag(data, *arg);
	flag_2 = ft_check_flag(data, *(arg + 1));
	if (flag_1 && flag_2)
	{
		if (!ft_strcmp(*arg, *(arg + 1)))
			return (1);
		if (!data->is_bench && flag_1 == flag_2)
			return (1);
	}
	else
		return (1);
	return (0);
}

void	ft_pos(t_list *list)
{
	int	pos;

	pos = 0;
	while (list)
	{
		list->position = pos;
		pos++;
		list = list->next;
	}
}
