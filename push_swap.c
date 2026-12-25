/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:08:46 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/25 12:36:17 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_init(t_ops *ops)
{
	ops->sa = 0;
	ops->sb = 0;
	ops->ss = 0;
	ops->pa = 0;
	ops->pb = 0;
	ops->ra = 0;
	ops->rb = 0;
	ops->rr = 0;
	ops->rra = 0;
	ops->rrb = 0;
	ops->rrr = 0;
}

// void	ft_algo(char flag, t_list *stack_a, t_algo_data *set)
// {
// 	if (flag == 's')
// 		ft_selection_sort(set, stack_a);
// }

int	main(int ac, char **av)
{
	t_list		*stack_a;
	t_algo_data	*store_info;
	t_ops		*ops;

	store_info = malloc(sizeof(t_algo_data));
	if (!store_info)
	{
		ft_printf("Error\n");
		return (1);
	}
	stack_a = parsing(ac, av, store_info);
	if (!stack_a)
	{
		ft_printf("Error\n");
		return (1);
	}
	ops = malloc(sizeof(t_ops));
	if (!ops)
		return (1);
	ft_init(ops);
	store_info->size = ft_lstsize(stack_a);
	// start implement algorithme:
	while (stack_a)
	{
		ft_printf("%i ", stack_a->content);
		stack_a = stack_a->next;
	}
	ft_printf("\n");
}
