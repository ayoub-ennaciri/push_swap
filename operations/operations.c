#include "../push_swap.h"

void	swap(stack *ptr)
{
	int next;
	int tmp;

	if (ptr->size)
		return ;
	next = (ptr->head + 1) % ptr->capacity;
	tmp = ptr->stack[ptr->head];
	ptr->stack[ptr->head] = ptr->stack[next];
	ptr->stack[next] = tmp;
}

void sa(stack *a)
{
	swap(a);
}

void sb(stack *b)
{
	swap(b);
}

void ss(stack *a, stack *b)
{
	sa(a);
	sb(b);
}

void pa(stack *a , stack *b)
{
	
}