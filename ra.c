#include "push_swap.h"

static void	ft_rotate_a(t_list **lst, t_list *new)
{
	t_list	*last;
	t_list	*new_head;

	if (!lst || !new)
		return ;
	last = *lst;
	new_head = (*lst)->next;
	new_head->prev = NULL;
	last = ft_lstlast(*lst);
	last->next = new;
	last->next->prev = last;
	last->next->next = NULL;
	(*lst) = new_head;
}

void	ra(t_list **a)
{
	if (a == NULL || ft_lstsize(*a) < 2)
		return ;
	ft_rotate_a(a, *a);
	ft_printf("ra\n");
}
