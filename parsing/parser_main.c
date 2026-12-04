#include "../libft/libft.h"
#include "../push_swap.h"
#include <stdio.h>
static parsed	*clear(parsed *ptr, int *arr)
{
	free(arr);
	free(ptr->stack_a);
	free(ptr->stack_b);
	free(ptr);
	return (NULL);
}

int is_already_set(int *arr, int argc)
{
	int i;

	i = 0;
	while (i < argc)
	{
		if (arr[i])
			return (1);
		i++;
	}
	
	return (0);
}

parsed *parse(int argc, char **argv)
{
	parsed *output;
	int		*arg_status;
	int		i;

	i = 0;
	output = ft_calloc(1, sizeof(parsed));
	arg_status = ft_calloc(1, sizeof(int) * (argc - 1));
	if (!output || !arg_status)
		return (clear(output, arg_status));
	int tmp;
	output->mode = 1;
	while (i < argc - 1)
	{
		tmp = is_flag(&arg_status[i], argv[i + 1]);
		if (tmp == bench)
			output->bench = 1;
		else if (!is_already_set(arg_status, i) && arg_status[i])
			output->mode = tmp;
		else if (!is_valid(argv[i + 1]))
			return (clear(output, arg_status));
		i++;
	}
	output->stack_size = parse_cont_nums(argc, argv, arg_status);
		if (!output->stack_size)
			return (clear(output, arg_status));
	output->stack_a = give_stack_a(argc, argv, output->stack_size, arg_status);
	output->stack_b =  malloc(output->stack_size * sizeof(int));
	if (!output->stack_a || !output->stack_b || !ckeck_dupl(output->stack_a, output->stack_size))
		return (clear(output, arg_status));
	if (!output->mode)
		output->mode = adaptive;
	return (output);
}