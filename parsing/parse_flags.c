#include "../libft/libft.h"
#include "../push_swap.h"

int is_flag(int *array_slot, char *arg)
{
	char *new = ft_strtrim(arg, " \t\n\r\v\f");

	if (ft_strncmp("--simple", new, 10))
		return (*array_slot = simple);
	else if (ft_strncmp("--medium", new, 10))
		return (*array_slot = medium);
	else if (ft_strncmp("--complex", new, 10))
		return (*array_slot = complex);
	else if (ft_strncmp("--adaptive", new, 10))
		return (*array_slot = adaptive);
	else if (ft_strncmp("--bench", new, 10))
		return (*array_slot = bench);
	free(new);
	return (-1);
}