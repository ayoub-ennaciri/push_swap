/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 20:35:10 by ayennaci          #+#    #+#             */
/*   Updated: 2026/10/25 16:05:37 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	howmany(const char *s, char c)
{
	size_t	i;
	size_t	cont;
	int		lock;

	i = 0;
	lock = 1;
	cont = 0;
	while (s[i])
	{
		if (s[i] != c && lock)
		{
			cont++;
			lock = 0;
		}
		else if (s[i] == c && !lock)
			lock = 1;
		i++;
	}
	return (cont);
}

static char	*fill(const char **s, char c)
{
	size_t	i;
	char	*ptr;

	i = 0;
	while ((*s)[i] == c)
		i++;
	*s = *s + i;
	i = 0;
	while ((*s)[i] && (*s)[i] != c)
		i++;
	ptr = malloc((i + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	i = 0;
	while ((*s)[i] && (*s)[i] != c)
	{
		ptr[i] = (*s)[i];
		i++;
	}
	ptr[i] = 0;
	*s = &((*s)[i]);
	return (ptr);
}

static void	clean(char **strs, size_t	i)
{
	size_t	j;

	j = 0;
	while (j < i)
	{
		free(strs[j]);
		j++;
	}
}

char	**ft_split(char const *s, char c)
{
	char	**strs;
	size_t	strs_len;
	size_t	i;

	if (!s)
		return (NULL);
	strs_len = howmany(s, c);
	strs = malloc((strs_len + 1) * sizeof(char *));
	if (!strs)
		return (NULL);
	i = 0;
	while (i < strs_len)
	{
		strs[i] = fill(&s, c);
		if (!strs[i])
		{
			clean(strs, i);
			free(strs);
			return (NULL);
		}
		i++;
	}
	strs[i] = NULL;
	return (strs);
}
