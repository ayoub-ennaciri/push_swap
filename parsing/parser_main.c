/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:18:27 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/18 20:32:39 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "../push_swap.h"
#include <stdio.h>

static t_parsed	*clear(t_parsed *ptr, int *arr)
{
	free(arr);
	free(ptr->stack_a);
	free(ptr->stack_b);
	free(ptr);
	return (NULL);
}

int	is_already_set(int *arr, int argc)
{
	int	i;

	i = 0;
	while (i < argc)
	{
		if (arr[i] > 0)
			return (1);
		i++;
	}
	return (0);
}

static void	*help(int argc, char **argv, t_parsed *output, int *arg_status)
{
	int		i;
	int		tmp;

	i = 0;
	while (i < argc - 1)
	{
		tmp = is_flag(&arg_status[i], argv[i + 1]);
		if (tmp == bench)
			output->bench = 1;
		else if (!is_already_set(arg_status, i) && arg_status[i] > 0)
			output->mode = tmp;
		else if (!is_valid(argv[i + 1]))
			return (clear(output, arg_status));
		i++;
	}
	return ((void *) 1);
}

t_parsed	*parse(int argc, char **argv)
{
	t_parsed	*output;
	int		*arg_status;

	output = ft_calloc(1, sizeof(t_parsed));
	arg_status = ft_calloc(1, sizeof(int) * (argc - 1));
	if (!output || !arg_status)
		return (clear(output, arg_status));
	output->mode = adaptive;
	if (!help(argc, argv, output, arg_status))
		return (NULL);
	output->stack_size = parse_cont_nums(argc, argv, arg_status);
	if (!output->stack_size)
		return (clear(output, arg_status));
	output->stack_a = give_stack_a(argc, argv, output->stack_size, arg_status);
	output->stack_b = alloc_stack(output->stack_size);
	if (!output->stack_a
		|| !ckeck_dupl(output->stack_a->stack, output->stack_size))
		return (clear(output, arg_status));
	if (!output->mode)
		output->mode = adaptive;
	return (free(arg_status), output);
}
