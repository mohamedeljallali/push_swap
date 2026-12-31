#include "push_swap.h"

int	ft_sort_chunk(t_list *stack_b, int rank)
{
	int		size;
	t_list	*node;
	t_list	*walker;

	size = 0;
	node = stack_b;
	while (node)
	{
		if (node->rank == rank)
		{
			node->position = 1;
			walker = stack_b;
			while (walker)
			{
				if (walker->rank == rank && node->content < walker->content)
					node->position++;
				walker = walker->next;
			}
			size++;
		}
		node = node->next;
	}
	return (size);
}
unsigned int	ft_distance(t_list *stack_b, int rank, int i)
{
	unsigned int	distance;

	distance = 0;
	while (stack_b)
	{
		if (stack_b->rank == rank && stack_b->position == i)
			return (distance);
		distance++;
		stack_b = stack_b->next;
	}
	return (0);
}
void	push_to_a(t_list **stack_a, t_list **stack_b)
{
	int	chunk_size;
	int	rank;
	int	i;

	rank = 1;
	while (*stack_b)
	{
		i = 1;
		chunk_size = ft_sort_chunk(*stack_b, rank);
		while (i <= chunk_size)
		{
			if ((*stack_b)->rank == rank && (*stack_b)->position == i)
			{
				pa(stack_a, stack_b);
				i++;
			}
			else if (ft_distance(*stack_b, rank, i) <= (ft_lstsize(*stack_b)
					/ 2))
				rb(stack_b);
			else
				rrb(stack_b);
		}
		rank++;
	}
}

void	push_to_b(t_list **stack_a, t_list **stack_b, int sqrt)
{
	int	chunk;
	int	pushed;

	chunk = 1;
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
			chunk++;
			pushed = 0;
		}
	}
	push_to_a(stack_a, stack_b);
}

void	ft_chunk_sort(t_list **stack_a, t_list **stack_b, int disorder,
		t_algo_data *list_data)
{
	int		sqrt;
	int		bigger;
	t_list	*walker;
	t_list	*reference;

	if (disorder == 0)
		return ;
	sqrt = 1;
	while (sqrt * sqrt < (list_data->size))
		sqrt++;
	reference = *stack_a;
	while (reference)
	{
		bigger = 0;
		walker = *stack_a;
		while (walker)
		{
			if (reference->content < walker->content)
				bigger++;
			walker = walker->next;
		}
		reference->rank = bigger / sqrt + 1;
		reference = reference->next;
	}
	push_to_b(stack_a, stack_b, sqrt);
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
