#include "push_swap.h"

void	pb(t_list **a, t_list **b)
{
	t_list *a_new_head;

	if (a == NULL || *a == NULL || b == NULL)
		return ;

	a_new_head = (*a) -> next;
	ft_lstadd_front(b, *a);
	*a = a_new_head;
	if (*a)
		(*a) -> prev = NULL;
	ft_printf("pb\n");
}