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

parsed *parse(int argc, char **argv)
{
	parsed *output;
	int		*arg_status;
	int		i;
	int		cont;

	i = 0;
	output = ft_calloc(1, sizeof(parsed));
	arg_status = ft_calloc(1, sizeof(int) * (argc - 1));
	if (!output || !arg_status)
		return (clear(output, arg_status));
	output->mode = -1;
	int tmp;
	while (i < argc - 1)
	{
		tmp = is_flag(&arg_status[i], argv[i + 1]);
		if (tmp == bench)
			output->bench = 1;
		else if (output->mode == -1 && tmp != -1)
			output->mode = tmp;
		else if (is_valid(argc, argv, arg_status))
		{
			cont = parse_cont_nums(argc, argv, arg_status);
			if (!cont)
				clear(output, arg_status);
			output->stack_a = give_stack_a(argc, argv, cont, arg_status);
			if (output->stack_a)
			{
				int b  = 0;
				while (b < cont)
				{
					printf("%d\n", output->stack_a[b]);
					b++;
				}
				
			}
		}
		else
			return (clear(output, arg_status));
		i++;
	}
	
}