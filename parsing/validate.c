/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:12:52 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/03 01:28:19 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "../push_swap.h"

int	check1(char *str)
{
	int	i;
	int	flag;

	if (!*str)
		return (0);
	i = 0;
	flag = 0;
	while (str[i])
	{
		if (!flag)
			flag = ft_isdigit(str[i]);
		if (!(ft_isdigit(str[i]) || ft_isspace(str[i]) || str[i] == '-'
				|| str[i] == '+'))
			return (0);
		i++;
	}
	if (!flag)
		return (0);
	return (1);
}

int	check2(char *str)
{
	int		i;
	int		len;
	char	prev;
	char	next;

	prev = 0;
	next = 0;
	len = ft_strlen(str);
	i = 0;
	while (str[i])
	{
		if (i > 0)
			prev = str[i - 1];
		if ((str[i] == '-' || str[i] == '+') && prev && !ft_isspace(prev))
			return (0);
		
		if (i + 1 <= len)
			next = str[i + 1];
		if ((str[i] == '-' || str[i] == '+') && !ft_isdigit(next))
			return (0);
		i++;
	}
	return (1);
}

int	check3(char *str)
{
	long	num;
	int		i;
	int		s;

	num = 0;
	i = 0;
	s = 1;
	while (str[i])
	{
		if (ft_isdigit(str[i]))
			num = (num * 10) + (str[i] - '0');
		else
		{
			num = 0;
			s = 1;
		}
		if (str[i] == '-')
			s = -1;
		if (((s * num) < MIN) || (s * num) > MAX)
			return (0);
		i++;
	}
	return (1);
}

int	is_valid(int argc, char **argv, int *arr)
{
	int i;

	i = 0;
	while (i < argc - 1)
	{
		if (arr[i] || !*argv[i + 1] || !check1(argv[i + 1]) || !check2(argv[i + 1])
				|| !check3(argv[i + 1]))
			return (0);
		i++;
	}
	return (1);
}

int ckeck_dupl(int *stack, int size)
{
	int i;
	int j;
	int tmp;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		tmp	= stack[i];
		while (j < size)
		{
			if (tmp == stack[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}