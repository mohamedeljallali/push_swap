/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 13:02:26 by meljalla          #+#    #+#             */
/*   Updated: 2026/12/24 16:20:04 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <stdlib.h>
# include <unistd.h>

# define INT_MIN -2147483648
# define INT_MAX 2147483647

int					ft_isdigit(char *n);
int					ft_strcmp(const char *s1, const char *s2);
ssize_t				ft_atoi(const char *nptr);
char				**ft_split(char const *s, char c);

typedef struct s_list
{
	int				content;
	struct s_list	*next;
	struct s_list	*prev;
	int position;
}					t_list;

t_list				*ft_lstnew(int content);
void				ft_lstadd_front(t_list **lst, t_list *new);
unsigned int		ft_lstsize(t_list *lst);
t_list				*ft_lstlast(t_list *lst);
void				ft_lstadd_back(t_list **lst, t_list *new);
void				ft_lstdelone(t_list *lst);
void				ft_lstclear(t_list **lst, void (*del)(void *));

#endif
