/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:16:01 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/25 12:33:51 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	ft_check_flag(t_algo_data *store_info, char *arg)
{
	if (!ft_strcmp("--bench", arg))
		store_info->is_bench = 1;
	else if (!ft_strcmp("--simple", arg))
		store_info->flag = 's';
	else if (!ft_strcmp("--medium", arg))
		store_info->flag = 'm';
	else if (!ft_strcmp("--complex", arg))
		store_info->flag = 'c';
	else if (!ft_strcmp("--adaptive", arg))
		store_info->flag = 'a';
	else
		return (0);
	return (1);
}

int	ft_check_flag_dup(t_algo_data *store_info, char **arg)
{
	int	flag_1;
	int	flag_2;

	flag_1 = ft_check_flag(store_info, *arg);
	flag_2 = ft_check_flag(store_info, *(arg + 1));
	
	if (flag_1 && flag_2)
	{
		if (!ft_strcmp(*arg, *(arg + 1)))
			return (1);
		if (!store_info->is_bench && flag_1 == flag_2)
			return (1);
	}
	else
		return (1);
	return (0);
}

void ft_pos(t_list *list)
{
	int pos;
	
	pos = 0;
	while (list)
	{
		list->position = pos;
		pos++;
		list = list->next;
	}
}
