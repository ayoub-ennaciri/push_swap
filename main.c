/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:28:07 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/17 21:48:40 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


static t_parsed	*clear(t_parsed *ptr)
{
	if (ptr)
	{
		if (ptr->stack_a)
		{
			free(ptr->stack_a->stack);
			free(ptr->stack_a);
		}
		if (ptr->stack_b)
		{
			free(ptr->stack_b->stack);
			free(ptr->stack_b);
		}
		free(ptr);
	}
	return (NULL);
}
//void algo_medium(parsed *data);

int main(int argc, char **argv)

{
	
	t_bench benchmark = {0};
	t_parsed *data;
	data = parse(argc, argv);
	if (data)
		switcher(data, &benchmark);
	else
		error();
	clear(data);
	return (0);
}

