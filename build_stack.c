#include "push_swap.h"

static int	parse_number(char *s, t_list *a, long *n)
{
	long	sign;

	sign = 1;
	*n = 0;
	if (*s == '-' || *s == '+')
		if (*s++ == '-')
			sign = -1;
	if (!*s)
		return (0);
	while (*s >= '0' && *s <= '9' && *n <= 2147483648L)
		*n = *n * 10 + (*s++ - '0');
	*n *= sign;
	if (*s || *n > 2147483647L || *n < -2147483648L)
		return (0);
	while (a)
	{
		if (a->content == *n)
			return (0);
		a = a->next;
	}
	return (1);
}

static int	add_arg(char *arg, t_list **a)
{
	char	**words;
	t_list	*node;
	long	n;
	int		i;
	int		ok;

	words = ft_split(arg, ' ');
	if (!words)
		return (0);
	ok = (words[0] != NULL);
	i = 0;
	while (words[i])
	{
		node = NULL;
		if (ok && parse_number(words[i], *a, &n))
			node = ft_lstnew((int)n);
		if (node)
			ft_lstadd_back(a, node);
		else
			ok = 0;
		free(words[i++]);
	}
	free(words);
	return (ok);
}

t_list	*build_stack(int ac, char **av)
{
	t_list	*a;
	int		i;

	a = NULL;
	i = 1;
	while (i < ac)
	{
		if (!add_arg(av[i++], &a))
		{
			ft_lstclear(&a, free);
			write(2, "Error\n", 6);
			return (NULL);
		}
	}
	return (a);
}
