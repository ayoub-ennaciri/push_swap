/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:13:32 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/16 21:31:58 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define MAX 2147483647
# define MIN -2147483648


typedef struct t_bench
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
}	t_bench;

typedef enum flags
{
	bench,
	adaptive,
	simple,
	medium,
	complex,
}flags;

#include "libft/libft.h"
#include "parsing/parser.h"
#include "tools/tools.h"


void	switcher(t_parsed *data, t_bench *benchmarck);
void	swap(t_stack *ptr);
void	rotate(t_stack *ptr);
void	reverse_rotate(t_stack *ptr);
void	pa(t_parsed *data, t_bench *bench);
void	pb(t_parsed *data, t_bench *bench);
float	disorder(t_stack *a);
void	algo_simple(t_parsed *data, t_bench *benchmark);
void	algo_medium(t_parsed *data, t_bench *benchmark);
void	algo_complex(t_parsed *data, t_bench *benchmark);
#endif