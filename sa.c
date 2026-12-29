#include "push_swap.h"

void	sa(t_list *a)
{
	int swap;

	if (a == NULL || ft_lstsize(a) < 2)
		return ;
	swap = a->content;
	a->content = a->next->content;
	a->next->content = swap;
	ft_printf("sa\n");
}