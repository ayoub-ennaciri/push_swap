/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:13:32 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/02 13:51:50 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define MAX 2147483647
# define MIN -2147483648

#include "libft/libft.h"

typedef enum flags
{
	simple,
	medium,
	complex,
	adaptive,
	bench
}flags;

int	is_valid(int argc, char **argv);
int *fill_stack_a(int size, int argc, char **argv);
int ckeck_dupl(int *stack, int size);
int parse_cont_nums(int argc, char **argv);

#endif