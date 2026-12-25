/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:47:44 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/25 21:13:53 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* ---------- helpers: move nodes, print nothing ---------- */

static void	do_swap(t_list **s)
{
	t_list	*first;
	t_list	*second;

	if (!*s || !(*s)->next)
		return ;
	first = *s;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*s = second;
}

static void	do_push(t_list **from, t_list **to)
{
	t_list	*node;

	if (!*from)
		return ;
	node = *from;
	*from = node->next;
	node->next = *to;
	*to = node;
}

static void	do_rotate(t_list **s)
{
	t_list	*first;
	t_list	*last;

	if (!*s || !(*s)->next)
		return ;
	first = *s;
	*s = first->next;
	last = *s;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

static void	do_reverse_rotate(t_list **s)
{
	t_list	*before;
	t_list	*last;

	if (!*s || !(*s)->next)
		return ;
	before = *s;
	while (before->next->next)
		before = before->next;
	last = before->next;
	before->next = NULL;
	last->next = *s;
	*s = last;
}

/* ---------- swap ---------- */

void	ft_sa(t_list **a, t_ops *ops)
{
	do_swap(a);
	ops->sa++;
	write(1, "sa\n", 3);
}

void	ft_sb(t_list **b, t_ops *ops)
{
	do_swap(b);
	ops->sb++;
	write(1, "sb\n", 3);
}

void	ft_ss(t_list **a, t_list **b, t_ops *ops)
{
	do_swap(a);
	do_swap(b);
	ops->ss++;
	write(1, "ss\n", 3);
}

/* ---------- push ---------- */

void	ft_pa(t_list **a, t_list **b, t_ops *ops)
{
	do_push(b, a);
	ops->pa++;
	write(1, "pa\n", 3);
}

void	ft_pb(t_list **a, t_list **b, t_ops *ops)
{
	do_push(a, b);
	ops->pb++;
	write(1, "pb\n", 3);
}

/* ---------- rotate ---------- */

void	ft_ra(t_list **a, t_ops *ops)
{
	do_rotate(a);
	ops->ra++;
	write(1, "ra\n", 3);
}

void	ft_rb(t_list **b, t_ops *ops)
{
	do_rotate(b);
	ops->rb++;
	write(1, "rb\n", 3);
}

void	ft_rr(t_list **a, t_list **b, t_ops *ops)
{
	do_rotate(a);
	do_rotate(b);
	ops->rr++;
	write(1, "rr\n", 3);
}

/* ---------- reverse rotate ---------- */

void	ft_rra(t_list **a, t_ops *ops)
{
	do_reverse_rotate(a);
	ops->rra++;
	write(1, "rra\n", 4);
}

void	ft_rrb(t_list **b, t_ops *ops)
{
	do_reverse_rotate(b);
	ops->rrb++;
	write(1, "rrb\n", 4);
}

void	ft_rrr(t_list **a, t_list **b, t_ops *ops)
{
	do_reverse_rotate(a);
	do_reverse_rotate(b);
	ops->rrr++;
	write(1, "rrr\n", 4);
}