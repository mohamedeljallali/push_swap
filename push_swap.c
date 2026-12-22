/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:44:29 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/22 17:42:57 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "stdio.h"

int	main(int ac, char **av)
{
	int		i;
	int		j;
	char	**nums;
	long	nb;
	t_list	*head;
	t_store *set;

	if (ac == 1)
	{
		ft_printf("ERROR\n");
		return (-1);
	}
	i = 1;
	head = NULL;
	set = malloc(sizeof(t_store));
	while (av[i])
	{
		// check flags
		if (i == 1 && ft_check_flag(set, av[i]))
		{
			if (av[i + 1] && av[1 + 2] && !ft_check_flag_dup(set, &av[i]))
				i += 2;
			else
			{
				if (av[i + 1])
					i++;
			}
		}
		j = 0;
		while (av[i][j] && av[i][j] != ' ')
			j++;
		if (av[i][j] == ' ') // one argument has multiple numbers
		{
			j = 0;
			nums = ft_split(av[i], ' ');
			if (!nums || !nums[0])
			{
				ft_printf("ERROR\n");
				return (-1);
			}
			while (nums[j])
			{
				if (!ft_isdigit(nums[j]) || !nums[j][0])
				{
					ft_printf("ERROR\n");
					return (-1);
				}
				nb = ft_atoi(nums[j]);
				if (nb > INT_MAX || !ft_checkdup_num(head, (int)nb))
				{
					ft_printf("ERROR\n");
					return (-1);
				}
				// store here
				ft_lstadd_back(&head, ft_lstnew((int)nb));
				j++;
			}
		}
		else // one arg has single number
		{
			if (!ft_isdigit(av[i]) || !av[i][0])
			// arg contain a non digit or arg is null
			{
				ft_printf("ERROR\n");
				return (-1);
			}
			nb = ft_atoi(av[i]);
			if (nb > INT_MAX || !ft_checkdup_num(head, (int)nb))
			{
				ft_printf("ERROR\n");
				return (-1);
			}
			// store here
			ft_lstadd_back(&head, ft_lstnew((int)nb));
		}
		i++;
	}
	while (head)
	{
		ft_printf("%i ", head->content);
		head = head->next;
	}
	ft_printf("\n");
}
