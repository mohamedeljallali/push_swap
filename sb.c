#include "push_swap.h"

void	sb(t_list *b)
{
	int swap;

	if (b == NULL || ft_lstsize(b) < 2)
		return ;
	swap = b->content;
	b->content = b->next->content;
	b->next->content = swap;
	ft_printf("sb\n");
}