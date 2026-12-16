/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:02:04 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/16 18:52:48 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../tools/tools.h"

static void	help(t_parsed *data, t_bench *benchmark)
{
	int	i;
	int	min;

	while (data->stack_a->size > 1)
	{
		i = 0;
		min = 1;
		while (i <data->stack_a->size)
		{
			
			if (data->stack_a->stack[add_head_idx(data->stack_a, i)]
				< data->stack_a->stack[add_head_idx(data->stack_a, min)])
				min = i;
			i++;
		}
		get_to_top(data, min, 0, benchmark);
		pb(data , benchmark);
	}
}

void	algo_simple(t_parsed *data, t_bench *benchmark)
{
	help (data, benchmark);
	while (data->stack_b->size)
		pa(data, benchmark);
}
