/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:28:07 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/14 16:45:15 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>



static parsed	*clear(parsed *ptr)
{
	if (ptr)
	{
		if (ptr->stack_a)
			free(ptr->stack_a);
		if (ptr->stack_b)
			free(ptr->stack_b);
		free(ptr);
	}
	return (NULL);
}
void algo_medium(parsed *data);

int main(int argc, char **argv)
{
	ft_bench benchmark = {0};
	parsed *data;
	data = parse(argc, argv);
		int b  = 0;
	//if (data)
	//{
	//	printf("bench 		: %s\n",data->bench ? "active": "not active");
	//	printf("adaptive	: %s\n",data->mode == adaptive ? "adaptive": "not active");
	//	printf("simple  	: %s\n",data->mode == simple ? "simple": "not active");
	//	printf("complex 	: %s\n",data->mode == complex ? "complex": "not active");
	//	printf("medium  	: %s\n",data->mode == medium ? "medium": "not active");
	//	while (b < data->stack_a->capacity)
	//	{
	//		printf("%d\n", data->stack_a->stack[b]);
	//		b++;
	//	}
	//	printf("\n");
		
	//}
	//else
	//{
	//	error();
	//	return (0);
	//}
	//algo_simple(data, &benchmark);
	algo_medium(data);
//	printf("simple_algo\n");
//	int i;
//i = 0;
//while (i < data->stack_a->size)
//{
//    printf("%d\n", data->stack_a->stack[
//        (data->stack_a->head + i) % data->stack_a->capacity]);
//    i++;
//}
	clear(data);
	return (0);
}