#include "../push_swap.h"
#include <stdio.h>
#include "../libft/libft.h"

static int	ft_sqrt(int nb)
{
	int	num;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (nb);
	num = 1;
	while (num <= nb / num)
		num++;
	return (num);
}

int	find_max(t_stack *stack)
{
	int	i;
	int	max;
	int	max_idx;

	i = 1;
	max_idx = 0;
	max = stack->stack[stack->head];
	while (i < stack->size)
	{
		if (stack->stack[(stack->head + i) % stack->capacity] > max)
		{
			max = stack->stack[(stack->head + i) % stack->capacity];
			max_idx = i;
		}
		i++;
	}
	return (max_idx);
}

int	sort_chunk(int rank, t_stack *stack_b)
{
	int	i;
	int	top;
	int	best;

	i = 0;
	top = -1;
	best = stack_b->stack[add_head_idx(stack_b, i)];
	while (i < stack_b->size)
	{
		if (stack_b->stack[add_head_idx(stack_b, i)] > rank
			&& stack_b->stack[add_head_idx(stack_b, i)] < best)
		{
			best = stack_b->stack[add_head_idx(stack_b, i)];
			top = i;
		}
		i++;
	}
	if (top < 0)
		top = find_max(stack_b);
	return (top);
}

void algo_medium(t_parsed *data, t_bench *benchmark)
{
	int	(chunk_size), (i);
	chunk_size = ft_sqrt(data->stack_a->capacity);
	rank(data);
	while (data->stack_a->size )
	{
		i = 0;
		while (data->stack_a->size  && data->stack_a->size > ft_max(0,data->stack_a->capacity - chunk_size ))
		{ 
			i++;
			if (data->stack_a->stack[add_head_idx(data->stack_a, i)] <= chunk_size)
			{
				get_to_top(data, i, sort_chunk(data->stack_a->stack[add_head_idx(data->stack_a, i)], data->stack_b),benchmark);
				pb(data, benchmark);
				i = -1;
			}
		}
		
		chunk_size += chunk_size;
	}
	while (data->stack_b->size)
		{
			get_to_top(data, 0, find_max(data->stack_b),benchmark);
			pa(data, benchmark);
		}
		
}