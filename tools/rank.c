#include "../push_swap.h"
#include <stdio.h>

void fill(t_parsed *data)
{
	int j;

	j = 0;
	while (j < data->stack_a->capacity)
	{
		data->stack_a->stack[j] = data->stack_b->stack[j] - 1;
		data->stack_b->stack[j] = 0;
		j++;
	}
}

void rank(t_parsed *data)
{
	int (rank), (i), (j), (id);

	j = 0;
	rank = 1;
	while (j < data->stack_a->capacity)
	{
		id = -1;
		i = 0;
		while (i < data->stack_a->capacity)
		{
			if (!data->stack_b->stack[i]
				&&(id == -1 || data->stack_a->stack[i] < data->stack_a->stack[id]))
				id = i;
			i++;
		}
		data->stack_b->stack[id] = rank++;
		j++;
	}
	fill(data);
}
