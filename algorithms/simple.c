/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:02:04 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/09 16:49:11 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	help(parsed *data, ft_bench *benchmark)
{
	int	i;
	int	min;

	while (data->stack_a->size > 2)
	{
		i = 0;
		min = (data->stack_a->head + i) % data->stack_a->capacity;
		while (i < data->stack_a->size)
		{
			if (data->stack_a->stack[(data->stack_a->head + i) % data->stack_a->capacity]
				< data->stack_a->stack[min])
				min = (data->stack_a->head + i) % data->stack_a->capacity;
			i++;
		}
		while (data->stack_a->head != min)
			get_to_top(data, min, -1, benchmark);
		pb(data->stack_a, data->stack_b);
		benchmark->pa++;
	}
}

void	algo_simple(parsed *data, ft_bench *benchmark)
{
	help (data, benchmark);
	if (data->stack_a->size == 2 && data->stack_a->stack[data->stack_a->head % data->stack_a->capacity]
		> data->stack_a->stack[(data->stack_a->head + 1) % data->stack_a->capacity])
	get_to_top(data, (data->stack_a->head + 1) % data->stack_a->capacity, -1, benchmark);
	while (data->stack_b->size)
	{
		benchmark->pa++;
		pa(data->stack_a, data->stack_b);
	}
}
