/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 21:51:29 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/30 22:35:43 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	strategy(t_algo_data data)
{
	if (data.flag == 'a')
		ft_printf("Adaptive / disorder function\n");
	else if (data.flag == 's')
		ft_printf("Simple / O(n2)\n");
	else if (data.flag == 'm')
		ft_printf("Medium / O(n√n)\n");
	else if (data.flag == 'c')
		ft_printf("Complex / O(n log n)\n");
}

int	total_ops(t_ops ops)
{
	int	total;

	total = ops.pa + ops.pb + ops.sa + ops.sb + ops.ss + ops.ra + ops.rb
		+ ops.rr + ops.rra + ops.rrb + ops.rrr;
	return (total);
}

void	bench(t_algo_data data, t_ops ops)
{
	ft_printf("[bench] disorder: %%%\n", "123");
	ft_printf("[bench] strategy: ");
	strategy(data);
	ft_printf("[bench] total_ops: %i\n", total_ops(ops));
	ft_printf("[bench] sa: %i sb: %i ss: %i pa: %i pb: %i\n", ops.sa, ops.sb,
		ops.ss, ops.pa, ops.pb);
	ft_printf("[bench] ra: %i rb: %i rr: %i rra: %i rrb: %i rrr: %i\n", ops.ra,
		ops.rb, ops.rr, ops.rra, ops.rrb, ops.rrr);
}
