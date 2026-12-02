/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 02:49:10 by ayennaci          #+#    #+#             */
/*   Updated: 2026/10/25 16:03:58 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count(long num)
{
	int		len;

	len = 0;
	if (num < 0)
	{
		num = -num;
		len++;
	}
	if (num == 0)
		return (1);
	while (num > 0)
	{
		num /= 10;
		len++;
	}
	return (len);
}

static char	*fill(char	*new, long num, unsigned int len)
{
	int				i;
	int				j;

	j = 0;
	if (num < 0)
	{
		j = 1;
		num = -num;
		new[0] = '-';
	}
	i = len - 1;
	while (i >= j)
	{
		new[i] = (num % 10) + '0';
		num /= 10;
		i--;
	}
	new[len] = 0;
	return (new);
}

char	*ft_itoa(int n)
{
	unsigned int	len;
	char			*ptr;

	len = 0;
	len = count(n);
	ptr = malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	return (fill(ptr, n, len));
}
