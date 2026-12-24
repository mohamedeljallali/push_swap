#include "push_swap.h"

int	main(int ac, char **av)
{
	t_list	*list;
	t_store	*set;

	set = malloc(sizeof(t_store));
	if (!set)
	{
		ft_printf("Error\n");
		return (1);
	}
	list = parsing(ac, av, set);
	if (!list)
	{
		ft_printf("Error\n");
		return (1);
	}
	set->start = list;
	set->tail = ft_lstlast(list);
	set->size = ft_lstsize(list);
	list = set->start;
	//start implement algorithme:
	
    while (list)
    {
		ft_printf("Index: %i | Number: %i\n", list->position, list->content);
		list = list->next;
    }

	ft_printf("\n");
}
