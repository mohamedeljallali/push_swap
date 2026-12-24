/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:44:29 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/20 20:52:24 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft.h"
#include "push_swap.h"
#include "stdio.h"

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

void	ft_flags(char **flag)
{	
	flag[0] = "--bench";
	flag[1] = "--simple";
	flag[2] = "--medium";
	flag[3] = "--complex";
	flag[4] = "--adaptive";
}

int	ft_check_flag(char *arg)
{
	char	*flags[5];
	int		i;

	i = 0;
	ft_flags(flags);
	while (i < 5)
	{
		if (!ft_strcmp(flags[i], arg))
		{
			if (!ft_strcmp(flags[0], arg))
				return (2);
			return (1);
		}
		i++;
	}
	return (0);
}

int ft_check_flag_dup(char **arg)
{
	if (ft_check_flag(*arg) && ft_check_flag(*(arg + 1)))
	{
		if (!ft_strcmp(*arg, *(arg + 1)))
			return (1);
		if (ft_check_flag(*arg) == ft_check_flag(*(arg + 1)))
			return (1);
	}
	else
		return (1);
	return (0);
}

int	main(int ac, char **av)
{
	int i = 1;
	int j;
	char **nums;
	long nb;
	t_list *head;

	if (ac == 1)
	{
		ft_printf("ERROR\n");
		return (-1);
	}
	head = NULL;
	while (av[i])
	{
		//check flags
		if (i == 1 && (ft_check_flag(av[i])))
		{
			if (av[i + 1] && av[1 + 2] && !ft_check_flag_dup(av + 1))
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