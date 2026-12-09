#include "../push_swap.h"
//#include "../printf/include/ft_printf.h"

static void top_a(parsed *data, int a_idx, ft_bench *benchmark)
{
	if (a_idx > data->stack_a->size / 2)
	{
		reverse_rotate(data->stack_a);
		write(1,"rra\n",4);
		benchmark->rra++;
	}
	else if (a_idx == (data->stack_a->head + 1) % data->stack_a->capacity)
	{
		swap(data->stack_a);
		write(1,"sa\n",3);
		benchmark->sa++;
	}
	else
	{
		rotate(data->stack_a);
		write(1,"ra\n",3);
		benchmark->ra++;
	}
}

static void top_b(parsed *data, int b_idx, ft_bench *benchmark)
{
	if (b_idx > data->stack_a->size / 2)
	{
		reverse_rotate(data->stack_a);
		write(1,"rra\n",4);
		benchmark->rra++;
	}
	else if (b_idx == (data->stack_a->head + 1) % data->stack_a->capacity)
	{
		swap(data->stack_a);
		write(1,"sa\n",3);
		benchmark->sa++;
	}
	else
	{
		rotate(data->stack_a);
		write(1,"ra\n",3);
		benchmark->ra++;
	}
	
	int cur;
	int head;

	cur = b_idx % data->stack_b->capacity;
	head = b_idx % data->stack_b->capacity;
	if (cur > data->stack_b->size / 2)
	{
		reverse_rotate(data->stack_b);
		write(1,"rrb\n",4);
		benchmark->rrb++;
	}
	else if (cur == head + 1)
	{
		swap(data->stack_b);
		write(1,"sb\n",3);
		benchmark->sb++;
	}
	else
	{
		rotate(data->stack_b);
		write(1,"rb\n",3);
		benchmark->rb++;
	}
}

void get_to_top(parsed *data, int a_idx, int b_idx, ft_bench *benchmark)
{
	if (a_idx > 0)
		top_a(data, a_idx, benchmark);
	if (b_idx > 0)
		top_b(data, b_idx, benchmark);
}