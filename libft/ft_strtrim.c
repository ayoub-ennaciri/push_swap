/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 14:39:58 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/02 20:06:28 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static size_t	help(char const *s1, char const *set)
{
	size_t	i;
	size_t	left;
	size_t	right;

	right = ft_strlen(s1);
	left = 0;
	i = 0;
	while (s1[i] && check(s1[i], set))
	{
		left++;
		i++;
	}
	i = right - 1;
	while (check(s1[i], set))
	{
		right--;
		i--;
	}
	if (right > left)
		return (right - left);
	return (0);
}

static char	*fill(char const *s1, char const *set, char *new, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s1[i] && check(s1[i], set))
		i++;
	while (s1[i] && j < len)
		new[j++] = s1[i++];
	new[j] = 0;
	return (new);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	new_len;
	char	*new;

	if (!s1 || !set)
		return (NULL);
	new_len = help(s1, set);
	new = malloc(new_len + 1);
	if (!new)
		return (NULL);
	return (fill(s1, set, new, new_len));
}
