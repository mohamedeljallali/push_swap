#include "push_swap.h"

void	pa(t_list **a, t_list **b)
{
	t_list *b_new_head;

	if (a == NULL || b == NULL || *b == NULL)
		return ;

	b_new_head = (*b) -> next;
	ft_lstadd_front(a, *b);
	*b = b_new_head;
	if (*b)
		(*b)->prev = NULL;
	ft_printf("pa\n");
}