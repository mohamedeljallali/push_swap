/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 11:04:53 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/30 17:06:01 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fill_rank(t_list *stack)
{
	t_list	*head;
	t_list	*min;
	int		size;
	int		rank;

	rank = 0;
	head = stack;
	size = ft_lstsize(stack);
	while (size)
	{
		stack = head;
		min = NULL;
		while (stack)
		{
			if (stack->rank == -1)
			{
				if (!min || min->content > stack->content)
					min = stack;
			}
			stack = stack->next;
		}
		if (min)
			min->rank = rank++;
		size--;
	}
}

int	get_max(t_list *stack)
{
	int	max;

	max = stack->rank;
	while (stack)
	{
		if (max < stack->rank)
			max = stack->rank;
		stack = stack->next;
	}
	return (max);
}

void	ft_radix_sort(t_list **stack_a, t_algo_data data, t_ops *ops)
{
	int		len;
	int		pos;
	int		size;
	t_list	*stack_b;

	pos = 0;
	fill_rank(*stack_a);
	len = get_max(*stack_a);
	stack_b = NULL;
	while (len >> pos)
	{
		size = data.size;
		while (size > 1)
		{
			if ((((*stack_a)->rank >> pos) & 1) == 1)
				ft_ra(stack_a, ops);
			else if ((((*stack_a)->rank >> pos) & 1) == 0)
				ft_pb(stack_a, &stack_b, ops);
			size--;
		}
		while (stack_b)
			ft_pa(stack_a, &stack_b, ops);
		pos++;
	}
}
