#include "../push_swap.h"


void algo_simple(stack *a, stack *b)
{
	int i;
	int j;
	int min;

	j = 0;
	while (a->size > 2)
	{
		i = 0;
		min = (a->head + i) % a->capacity;
		while (i < a->size)
		{
			if (a->stack[(a->head + i) % a->capacity] < a->stack[min])
				min = (a->head + i) % a->capacity;
			i++;
		}
		while (a->head != min)
		{
			ra(a);
		}
		pb(a, b);
	}
	if (a->size == 2 && a->stack[a->head  % a->capacity]  > a->stack[(a->head + 1) % a->capacity])
		sa(a);
	while (b->size)	
		pa(a, b);
}