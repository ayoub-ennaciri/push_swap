/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:13:32 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/05 12:29:11 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define MAX 2147483647
# define MIN -2147483648

#include "libft/libft.h"

typedef enum flags
{
	no_option,
	adaptive,
	simple,
	medium,
	complex,
	bench
}flags;

typedef struct parsed
{
	int mode;
	int bench;
	int stack_size;
	int *stack_a;
	int *stack_b;
}parsed;

typedef struct stack
{
	int	*stack;
	int	capacity;
	int	head;
	int	size;
}stack;


int is_flag(int *array_slot, char *arg);
int	is_valid(char *arg);
int *give_stack_a(int argc, char **argv, int num_count, int *arr);
int ckeck_dupl(int *stack, int size);
int parse_cont_nums(int argc, char **argv, int *arr);
parsed *parse(int argc, char **argv);


#endif