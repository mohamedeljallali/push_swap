/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdguerm <abdguerm@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:08:46 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/29 14:31:03 by abdguerm         ###   ########.fr       */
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

int	main(int ac, char **av)
{
	t_list		*stack_a;
	t_list		*stack_b;
	t_algo_data	list_data;
	t_ops		ops;

	stack_a = parsing(ac, av, &store_info);
	if (!stack_a)
	{
		ft_printf("Error\n");
		return (1);
	}
	ft_init(&ops);
	store_info.size = ft_lstsize(stack_a);
	// start implement algorithme:
	// ft_selection_sort(&stack_a, &store_info, &ops);
	ft_chunk_sort(stack_a, stack_b, store_info);
	while (stack_a)
	{
		ft_printf("%i ", stack_a->content);
		stack_a = stack_a->next;
	}

	ft_printf("\n");
}
