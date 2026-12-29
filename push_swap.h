/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdguerm <abdguerm@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:45:02 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/29 14:29:39 by abdguerm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf.h"
# include "libft.h"

# define INT_MIN -2147483648
# define INT_MAX 2147483647

typedef struct s_list_data
{
	int		is_bench;
	char	flag;
	int		size;
}			t_algo_data;

typedef struct s_ops
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;

}			t_ops;

t_list		*parsing(int ac, char **av, t_algo_data *set);
int			ft_isnumber(char *str);
int			ft_checkdup_num(t_list *list, int n);
void		ft_flags(char **flag);
int			ft_check_flag(t_algo_data *set, char *arg);
int			ft_check_flag_dup(t_algo_data *set, char **arg);
void		ft_pos(t_list *list);
void		ft_selection_sort(t_list **stack_a, t_algo_data *data, t_ops *ops);
// operations:

void	pa(t_list **a, t_list **b);
void	pb(t_list **a, t_list **b);
void	ra(t_list **a);
void	rb(t_list **b);
void	rr(t_list **a, t_list **b);
void	rra(t_list **a);
void	rrb(t_list **b);
void	rrr(t_list **a, t_list **b);
void	sa(t_list *a);
void	sb(t_list *b);
void	ss(t_list *a, t_list *b);
#endif