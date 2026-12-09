/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:13:32 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/09 15:46:39 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define MAX 2147483647
# define MIN -2147483648

#include "libft/libft.h"

typedef enum flags
{
	bench,
	adaptive,
	simple,
	medium,
	complex,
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

typedef struct ft_bench
{
	int sa;
	int sb;
	int ss;
	int pa;
	int pb;
	int ra;
	int rb;
	int rr;
	int rra;
	int rrb;
	int rrr;
}	ft_bench;

void	error(void);
int		is_flag(int *array_slot, char *arg);
int	is_valid(char *arg);
stack *give_stack_a(int argc, char **argv, int num_count, int *arr);
int ckeck_dupl(int *stack, int size);
int parse_cont_nums(int argc, char **argv, int *arr);
parsed *parse(int argc, char **argv);
stack *alloc_stack(int capacity);

void	swap(stack *ptr);
void	rotate(stack *ptr);
void	reverse_rotate(stack *ptr);
void	pa(stack *a , stack *b);
void	pb(stack *a , stack *b);
float	disorder(stack a);
void	get_to_top(parsed *data, int a_idx, int b_idx, ft_bench *benchmark);
void	algo_simple(parsed *data, ft_bench *benchmark);
#endif