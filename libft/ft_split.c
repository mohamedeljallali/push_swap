/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 15:02:55 by meljalla          #+#    #+#             */
/*   Updated: 2026/11/09 18:01:31 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_word_count(char const *s, char c, int *index)
{
	int		count;
	size_t	i;

	i = 0;
	count = 0;
	while (s[(*index)] && s[(*index)] == c)
		(*index)++;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static char	*ft_string(char const *s, char c, int *index)
{
	char	*str;
	int		len;
	int		i;
	int		j;

	j = *index;
	i = 0;
	len = 0;
	while (s[j] && s[j] != c)
	{
		len++;
		j++;
	}
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	while (s[*index] && s[*index] != c)
	{
		str[i] = s[*index];
		(*index)++;
		i++;
	}
	str[len] = '\0';
	return (str);
}

static void	ft_free(char **tab, int i)
{
	while (i >= 0)
	{
		free(tab[i]);
		i--;
	}
	free(tab);
}

static char	**ft_fill_tab(char **tab, char const *s, char c)
{
	int	size;
	int	i;
	int	j;

	i = 0;
	j = 0;
	size = ft_word_count(s, c, &j);
	while (i < size)
	{
		tab[i] = ft_string(s, c, &j);
		if (!tab[i])
		{
			ft_free(tab, i);
			return (NULL);
		}
		while (s[j] && s[j] == c)
			j++;
		i++;
	}
	tab[i] = NULL;
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		i;

	if (!s)
		return (NULL);
	i = 0;
	tab = malloc(sizeof(char *) * (ft_word_count(s, c, &i) + 1));
	if (!tab)
		return (NULL);
	return (ft_fill_tab(tab, s, c));
}
