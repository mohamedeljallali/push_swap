#include "push_swap.h"

void	rra(t_list **a)
{
	t_list *old_head;
	t_list *last;

	if (a == NULL || *a == NULL || ft_lstsize(*a) < 2)
		return ;
	old_head = (*a);
	last = ft_lstlast(*a);
	(*a)->prev = last;
	last->prev->next = NULL;
	(*a) = last;
	(*a)->next = old_head;
	(*a)->prev = NULL;
	ft_printf("rra\n");
}