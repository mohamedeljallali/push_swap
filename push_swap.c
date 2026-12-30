/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:08:46 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/30 22:35:23 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_init(t_ops *ops, t_list *stack)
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

// void	ft_algorithme(t_list stack, t_algo_data *data, t_ops *ops)
// {
// 	if (data->flag == 's')
// 		ft_selection_sort(&stack, &data, &ops);
// }

int	main(int ac, char **av)
{
	t_list		*stack_a;
	t_algo_data	store_info;
	t_ops		ops;

	stack_a = parsing(ac, av, &store_info);
	if (!stack_a)
	{
		ft_printf("Error\n");
		return (1);
	}
	if (!store_info.flag)
		store_info.flag = 'a';
	ft_init(&ops, stack_a);
	store_info.size = ft_lstsize(stack_a);
	
	/* ========================= start implement algorithme: ========================= */
	
	ft_selection_sort(&stack_a, store_info, &ops);
	if (store_info.is_bench)
		bench(store_info, ops);
	// ft_radix_sort(&stack_a, store_info, &ops);
	while (stack_a)
	{
		ft_printf("%i ", stack_a->content);
		stack_a = stack_a->next;
	}
	ft_printf("\n");
}
