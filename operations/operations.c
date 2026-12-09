#include "../push_swap.h"

void	swap(stack *ptr)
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

void rotate(stack *ptr)
{
	int tmp;

	if (ptr->size < 2)
		return ;
	tmp = ptr->stack[ptr->head];
	ptr->head = (ptr->head + 1) % ptr->capacity;
	ptr->stack[(ptr->head + ptr->size - 1) % ptr->capacity] = tmp;
}

void reverse_rotate(stack *ptr)
{
	int tmp;

	if (ptr->size < 2)
		return ;
	tmp = ptr->stack[(ptr->head + ptr->size - 1) % ptr->capacity];
	ptr->head = (ptr->head - 1 + ptr->capacity) % ptr->capacity;
	ptr->stack[ptr->head] = tmp;
}

void pa(stack *a , stack *b)
{
	if (b->size == 0 || a->size >= a->capacity)
		return ;
	a->head = (a->head - 1 + a->capacity) % a->capacity;
	a->stack[a->head] = b->stack[b->head];
	b->head = (b->head + 1) % b->capacity;
	a->size++;
	b->size--;
}

void pb(stack *a , stack *b)
{
	if (a->size == 0 || b->size >= b->capacity)
		return ;
	b->head = (b->head - 1 + b->capacity) % b->capacity;
	b->stack[b->head] = a->stack[a->head];
	a->head = (a->head + 1) % a->capacity;
	b->size++;
	a->size--;
}

//void sa(stack *a)
//{
//	swap(a);
//}

//void sb(stack *b)
//{
//	swap(b);
//}

//void ss(stack *a, stack *b)
//{
//	sa(a);
//	sb(b);
//}

//void ra(stack *a)
//{
//	rotate(a);
//}


//void rb(stack *a)
//{
//	rotate(a);
//}

//void rr(stack *a, stack *b)
//{
//	ra(a);
//	rb(b);
//}

//void rra(stack *ptr)
//{
//	reverse_rotate(ptr);
//}


//void rrb(stack *ptr)
//{
//	reverse_rotate(ptr);
//}

//void rrr(stack *a, stack *b)
//{
//	rra(a);
//	rrb(b);
//}