#include "push_swap.h"

void	rrb(t_list **b)
{
	t_list *old_head;
	t_list *last;

	if (b == NULL || *b == NULL || ft_lstsize(*b) < 2)
		return ;
	old_head = (*b);
	last = ft_lstlast(*b);
	(*b)->prev = last;
	last->prev->next = NULL;
	(*b) = last;
	(*b)->next = old_head;
	(*b)->prev = NULL;
	ft_printf("rrb\n");
}