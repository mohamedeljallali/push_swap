/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 17:11:04 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/30 18:15:35 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_list *stack)
{
	int		mistakes;
	int		total_pairs;
	t_list	*list;

	list = stack;
	mistakes = 0;
	total_pairs = 0;
	while (list)
	{
		stack = list->next;
		while (stack)
		{
			total_pairs++;
			if (list->content > stack->content)
				mistakes++;
			stack = stack->next;
		}
		list = list->next;
	}
	return ((double)mistakes / total_pairs);
}
