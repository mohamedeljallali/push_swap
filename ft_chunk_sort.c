#include "push_swap.h"
#include "ft_printf.h"
#include "libft.h"
#include <stdio.h>

t_list	*build_stack(int ac, char **av);

void	ft_push_to_b(t_list **stack_a, t_list **stack_b, int sqrt)
{
	int chunk;
	int pushed;
	chunk = 3;
	pushed = 0;

	while (*stack_a)
	{
		if ((*stack_a)->rank == chunk)
		{
			pb(stack_a, stack_b);
			pushed++;
		}
		else
			ra(stack_a);
		if (pushed == sqrt)
		{
			chunk--;
			pushed = 0;
		}
	}
}

static int	ft_sqrt(int n)
{
	int	sqrt;

	sqrt = 1;
	while (sqrt * sqrt < n)
		sqrt++;
	return (sqrt);
}

void	ft_chunk_sort(t_list **stack_a, t_list **stack_b, t_algo_data *list_data)
{
	int sqrt;
	int smaller;
	t_list *walker;
	t_list *reference;

 // this line must be deleted
	sqrt = ft_sqrt(list_data->size);
	reference = *stack_a;

	while (reference)
	{
		smaller = 0;
		walker = *stack_a;

		while (walker)
		{
			if (reference->content < walker->content)
				smaller++;
			walker = walker->next;
		}
		reference->rank = smaller / sqrt + 1;
		reference = reference->next;
	}
	ft_push_to_b(stack_a, stack_b, sqrt);
}

static void	print_stack(char *name, t_list *node)
{
	ft_printf("%s:", name);
	while (node)
	{
		ft_printf(" %i[%i]", node->content, node->rank);
		node = node->next;
	}
	ft_printf("\n");
}

int	main(int ac, char **av)
{
	t_list		*a;
	t_list		*b;
	t_algo_data	data;

	a = build_stack(ac, av);
	if (!a)
		return (1);
	b = NULL;
	data.size = ft_lstsize(a);
	ft_chunk_sort(&a, &b, &data);
	print_stack("a", a);
	print_stack("b", b);
	ft_lstclear(&a, free);
	ft_lstclear(&b, free);
	return (0);
}