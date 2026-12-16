#include "../push_swap.h"

int last_idx(t_stack *stack)
{
	return ((stack->head + stack->size) % stack->capacity);
}

int add_head_idx(t_stack *stack, int add)
{
	return ((stack->head + add) % stack->capacity);
}
