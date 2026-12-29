/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:44:29 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/25 20:52:20 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_add_number(char *str, t_list **head)
{
	long	nb;
	t_list	*new;

	if (!ft_isnumber(str) || !str[0])
		return (0);
	nb = ft_atoi(str);
	if (nb > INT_MAX || !ft_checkdup_num(*head, (int)nb))
		return (0);
    new = ft_lstnew((int)nb);
	ft_lstadd_back(head, new);
	return (1);
}

t_list	*parsing(int ac, char **av, t_algo_data *data)
{
	int		i;
	int		j;
	char	**nums;
	t_list	*head;

	if (ac == 1)
		return (NULL);
	i = 1;
	head = NULL;
	data->is_bench = 0;
	while (av[i])
	{
		if (i == 1 && ft_check_flag(data, av[i]))
		{
			if (av[i + 1] && av[i + 2] && !ft_check_flag_dup(data, &av[i]))
				i += 2;
			else
			{
				if (av[i + 1])
					i++;
			}
		}
		if (!data->flag)
			data->flag = 'a';
		j = 0;
		while (av[i][j] && av[i][j] != ' ')
			j++;
		if (av[i][j] == ' ') // one argument has multiple numbers
		{
			j = 0;
			nums = ft_split(av[i], ' ');
			if (!nums || !nums[0])
				return (NULL);
			while (nums[j])
			{
				if (!ft_add_number(nums[j], &head))
					return (NULL);
				j++;
			}
		}
		else // one arg has single number
		{
			if (!ft_add_number(av[i], &head))
				return (NULL);
		}
		i++;
	}
	return (head);
}
