/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:47 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/17 18:02:21 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"

int	parse_cont_nums(int argc, char **argv, int *arr)
{
	int	i;
	int	j;
	int	num_count;

	i = 0;
	num_count = 0;
	while (i < argc - 1)
	{
		j = 0;
		while (arr[i] == -1 && argv[i + 1][j])
		{
			while (ft_isspace(argv[i + 1][j])
				|| (argv[i + 1][j] == '-' || argv[i + 1][j] == '+'))
				j++;
			if (!argv[i + 1][j])
				break ;
			while (ft_isdigit(argv[i + 1][j]))
				j++;
			num_count++;
		}
		i++;
	}
	return (num_count);
}

static int	mft_atoi(const char *arg, int *i)
{
	int		num;
	int		s;

	num = 0;
	s = 1;
	while (ft_isspace(arg[*i]))
		(*i)++;
	if (arg[*i] == '-' || arg[*i] == '+')
	{
		if (arg[*i] == '-')
			s = -1;
		(*i)++;
	}
	while (arg[*i] && ft_isdigit(arg[*i]))
	{
		num = num * 10 + (arg[*i] - '0');
		(*i)++;
	}
	return (num * s);
}

t_stack	*alloc_stack(int capacity)
{
	t_stack	*stack_a;

	stack_a = ft_calloc(1, sizeof(t_stack));
	if (!stack_a)
		return (NULL);
	stack_a->stack = ft_calloc(1, capacity * sizeof(int));
	if (!stack_a->stack)
		return (NULL);
	stack_a->head = 0;
	stack_a->capacity = capacity;
	return (stack_a);
}

t_stack	*give_stack_a(int argc, char **argv, int num_count, int *arr)
{
	t_stack	*stack;
	int		i;
	int		j;
	int		h;

	i = 0;
	h = 0;
	stack = alloc_stack(num_count);
	if (!stack)
		return (NULL);
	stack->size = num_count;
	while (i < argc - 1)
	{
		j = 0;
		while (arr[i] == -1 && argv[i + 1][j])
		{
			while (ft_isspace(argv[i + 1][j]))
				j++;
			if (!argv[i + 1][j])
				break ;
			stack->stack[h++] = mft_atoi(argv[i + 1], &j);
		}
		i++;
	}
	return (stack);
}
