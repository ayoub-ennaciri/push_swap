/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handler.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayennaci <ayennaci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:43:25 by ayennaci          #+#    #+#             */
/*   Updated: 2026/12/16 18:35:15 by ayennaci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tools.h"

int	calc_rot_cost(t_stack *stack, int v_idx)
{
	int (r), (rr);
	r = 0;
	rr = 0;
	if (v_idx <= stack->capacity / 2)
	{
		while (v_idx-- > 0)
		{
			rotate(stack);
			r++;
		}
	}
	else
	{
		v_idx = stack->size - v_idx;
		while (v_idx-- > 0)
		{
			reverse_rotate(stack);
			rr++;
		}
	}
	if (r > rr)
		return (r);
	else
		return (-rr);
}

int	handl_swap(t_parsed *data, int va_idx, int vb_idx, t_bench *bench)
{
	if (va_idx == 1 && vb_idx == 1)
	{
		ft_printf(STDOUT, "ss\n");
		bench->ss++;
		swap(data->stack_a);
		swap(data->stack_b);
		return (1);
	}
	else if (va_idx == 1)
	{
		ft_printf(STDOUT, "sa\n");
		bench->sa++;
		swap(data->stack_a);
		return (1);
	}
	else if (vb_idx == 1)
	{
		ft_printf(STDOUT, "sb\n");
		bench->sb++;
		swap(data->stack_b);
		return (1);
	}
	return (0);
}

static int	both(int result_a, int result_b, t_bench *bench)
{
	int (min);
	if (result_a < 0 && result_b < 0)
	{
		min = ft_min(-result_a, -result_b);
		bench->rrr += min;
		bench->rra += -result_a - min;
		bench->rrb += -result_b - min;
		print("rrr\n", min);
		print("rra\n", -result_a - min);
		print("rrb\n", -result_b - min);
		return (1);
	}
	else if (result_a > 0 && result_b > 0)
	{
		min = ft_min(result_a, result_b);
		bench->rr += min;
		bench->ra += result_a - min;
		bench->rb += result_b - min;
		print("rr\n", min);
		print("ra\n", result_a - min);
		print("rb\n", result_b - min);
		return (1);
	}
	return (0);
}

void	handle_rotate(int result_a, int result_b, t_bench *bench)
{
	if (both(result_a, result_b, bench))
		;
	else
	{
		if (result_a > 0)
		{
			bench->ra += result_a;
			print("ra\n", result_a);
		}
		else if (result_a < 0)
		{
			bench->rra += -result_a;
			print("rra\n", -result_a);
		}
		if (result_b > 0)
		{
			bench->rb += result_b;
			print("rb\n", result_b);
		}
		else if (result_b < 0)
		{
			bench->rrb += -result_b;
			print("rrb\n", -result_b);
		}
	}
}

void	get_to_top(t_parsed *data, int va_idx, int vb_idx, t_bench *bench)
{
	int (result_a), (result_b);
	if (handl_swap(data, va_idx, vb_idx, bench))
		return ;
	result_a = calc_rot_cost(data->stack_a, va_idx);
	result_b = calc_rot_cost(data->stack_b, vb_idx);
	handle_rotate(result_a, result_b, bench);
}
