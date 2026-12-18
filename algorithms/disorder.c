#include "../push_swap.h"

float disorder(t_stack *a)
{
	float mistakes;
	float total_pairs;
	int i;
	int j;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < a->size - 1)
	{
		j = i + 1;
		while (j < a->size)
		{
			total_pairs++;
			if (a->stack[add_head_idx(a, i)] > a->stack[add_head_idx(a, j)])
				mistakes++;
			j++;
		}
		i++;
	}
	return (mistakes / total_pairs);
}