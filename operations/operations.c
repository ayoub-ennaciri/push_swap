#include "../push_swap.h"

void	swap(t_stack *ptr)
{
	int next;
	int tmp;

	if (ptr->size < 2)
		return ;
	next = (ptr->head + 1) % ptr->capacity;
	tmp = ptr->stack[ptr->head];
	ptr->stack[ptr->head] = ptr->stack[next];
	ptr->stack[next] = tmp;
}

void rotate(t_stack *ptr)
{
	int tmp;

	if (ptr->size < 2)
		return ;
	tmp = ptr->stack[ptr->head];
	ptr->head = (ptr->head + 1) % ptr->capacity;
	ptr->stack[(ptr->head + ptr->size - 1) % ptr->capacity] = tmp;
}

void reverse_rotate(t_stack *ptr)
{
	int tmp;

	if (ptr->size < 2)
		return ;
	tmp = ptr->stack[(ptr->head + ptr->size - 1) % ptr->capacity];
	ptr->head = (ptr->head - 1 + ptr->capacity) % ptr->capacity;
	ptr->stack[ptr->head] = tmp;
}

void pa(t_parsed *data, t_bench *bench)
{
	if (data->stack_b->size == 0 || data->stack_a->size >= data->stack_a->capacity)
		return ;
	data->stack_a->head = (data->stack_a->head - 1 + data->stack_a->capacity) % data->stack_a->capacity;
	data->stack_a->stack[data->stack_a->head] = data->stack_b->stack[data->stack_b->head];
	data->stack_b->head = (data->stack_b->head + 1) % data->stack_b->capacity;
	data->stack_a->size++;
	data->stack_b->size--;
	if (bench)
	{
		ft_printf(STDOUT, "pa\n");
		bench->pa++;
	}
}

void pb(t_parsed *data, t_bench *bench)
{
	if (data->stack_a->size == 0 || data->stack_b->size >= data->stack_b->capacity)
		return ;
	data->stack_b->head = (data->stack_b->head - 1 + data->stack_b->capacity) % data->stack_b->capacity;
	data->stack_b->stack[data->stack_b->head] = data->stack_a->stack[data->stack_a->head];
	data->stack_a->head = (data->stack_a->head + 1) % data->stack_a->capacity;
	data->stack_b->size++;
	data->stack_a->size--;
	if (bench)
	{
		ft_printf(STDOUT, "pb\n");
		bench->pb++;
	}
}
