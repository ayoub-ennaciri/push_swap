#ifndef PARSER_H
# define PARSER_H

typedef struct t_stack
{
	int	*stack;
	int	capacity;
	int	head;
	int	size;
}t_stack;


typedef struct t_parsed
{
	int mode;
	int bench;
	int stack_size;
	t_stack *stack_a;
	t_stack *stack_b;
}t_parsed;


t_stack 	*alloc_stack(int capacity);
t_stack 	*give_stack_a(int argc, char **argv, int num_count, int *arr);
t_parsed 	*parse(int argc, char **argv);
int			is_flag(int *array_slot, char *arg);
int			is_valid(char *arg);
int			ckeck_dupl(int *stack, int size);
int			parse_cont_nums(int argc, char **argv, int *arr);

#endif