/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:13:32 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/07 10:38:50 by ayennaci         ###   ########.fr       */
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

typedef struct stack
{
	int	*stack;
	int	capacity;
	int	head;
	int	size;
}stack;

typedef struct parsed
{
	int mode;
	int bench;
	int stack_size;
	stack *stack_a;
	stack *stack_b;
}parsed;




int is_flag(int *array_slot, char *arg);
int	is_valid(char *arg);
stack *give_stack_a(int argc, char **argv, int num_count, int *arr);
int ckeck_dupl(int *stack, int size);
int parse_cont_nums(int argc, char **argv, int *arr);
parsed *parse(int argc, char **argv);
stack *alloc_stack(int capacity);

void sa(stack *a);
void sb(stack *b);
void ss(stack *a, stack *b);
void pa(stack *a , stack *b);
void pb(stack *a , stack *b);
void ra(stack *a);
void rb(stack *a);
void rr(stack *a, stack *b);
void rra(stack *ptr);
void rrb(stack *ptr);
void rrr(stack *a, stack *b);
float disorder(stack a);
void algo_simple(stack *a, stack *b);

#endif