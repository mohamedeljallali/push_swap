/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   select.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 20:06:04 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/27 23:03:01 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void		ft_selection_sort(t_list **stack_a, t_algo_data *data, t_ops *ops)
{
	int size;
	int i;
	t_list *stack_b;
	t_list *min;
	t_list *head;
	
	size = data->size;
	stack_b = NULL;
	while (size > 1)
	{
		ft_pos(*stack_a);
		head = *stack_a;
		min = *stack_a;
		//check minimum number
		i = 0;
		while (i < size - 1)
		{
			if (min->content > (*stack_a)->next->content)
				min = (*stack_a)->next;
			*stack_a = (*stack_a)->next;
			i++;
		}
		//push and swap in stack_b
		*stack_a = head;
		//rra
		if (min->position && min->position > (size / 2))
		{
			while (min->position)
			{
				ft_rra(stack_a, ops);
				ft_pos(*stack_a);
			}
		}
		//ra
		else if (min->position && min->position <= (size / 2))
		{
			while (min->position)
			{
				ft_ra(stack_a, ops);
				ft_pos(*stack_a);
			}
		}
		ft_pb(stack_a, &stack_b, ops);
		size--;
	}
	while (stack_b)
		ft_pa(stack_a, &stack_b, ops);
	// ft_printf("\n");
}
