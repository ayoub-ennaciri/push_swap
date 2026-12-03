/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:28:07 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/03 10:06:23 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>


//int main(int argc, char **argv)
//{
//	int i = 1;
//	int *stack_a;
//	if (argc == 1)
//		return (0);	
	
//		//printf("%-15s : %s\n", argv[i], is_valid(argc, argv) ? "valid" : "not valid");
//	int tmp = is_valid(argc, argv);
//	if (!tmp)
//	{
//		printf("%s\n", "Error");
//		return (0);
//	}
//	int count ;
//	if (tmp)
//		count = parse_cont_nums(argc, argv);
//	printf("number of args : % d\n", count);
//	stack_a = fill_stack_a(count, argc, argv);
		
//	if (!ckeck_dupl(stack_a, count))
//	{
//		printf("%s\n", "Error : duplicates");
//		return (0);
		
//	}
//	i = 0;
//	while (i < count)
//	{
//		printf("%d\n", stack_a[i]);
//		i++;
//	}
	
//	return 0;
//}


int main(int argc, char **argv)
{
	parse(argc, argv);
	return (0);
}