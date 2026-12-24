/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:45:02 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/24 16:21:03 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf.h"
# include "libft.h"

# define INT_MIN -2147483648
# define INT_MAX 2147483647

typedef struct s_store
{
	int		is_bench;
	char	flag;
	int size;
	t_list *start;
	t_list *tail;
}			t_store;

t_list	*parsing(int ac, char **av, t_store *set);
int			ft_checkdup_num(t_list *list, int n);
void		ft_flags(char **flag);
int			ft_check_flag(t_store *set, char *arg);
int			ft_check_flag_dup(t_store *set, char **arg);

#endif