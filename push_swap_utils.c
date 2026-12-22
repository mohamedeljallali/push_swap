/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:16:01 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/22 17:21:09 by meljalla         ###   ########.fr       */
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

int	ft_check_flag(t_store *set, char *arg)
{
	set->is_bench = 0;
	if (!ft_strcmp("--bench", arg))
		set->is_bench = 1;
	else if (!ft_strcmp("--simple", arg))
		set->flag = 's';
	else if (!ft_strcmp("--medium", arg))
		set->flag = 'm';
	else if (!ft_strcmp("--complex", arg))
		set->flag = 'c';
	else if (!ft_strcmp("--adaptive", arg))
		set->flag = 'a';
	else
		return (0);
	return (1);
}

int	ft_check_flag_dup(t_store *set, char **arg)
{
	int	flag_1;
	int	flag_2;

	flag_1 = ft_check_flag(set, *arg);
	flag_2 = ft_check_flag(set, *(arg + 1));
	if (flag_1 && flag_2)
	{
		if (!ft_strcmp(*arg, *(arg + 1)))
			return (1);
		if (!set->is_bench && flag_1 == flag_2)
			return (1);
	}
	else
		return (1);
	return (0);
}
