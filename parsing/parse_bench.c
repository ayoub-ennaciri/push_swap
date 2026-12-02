#include "../push_swap.h"
#include "../libft/libft.h"

int parse_bench(char *strat)
{
	if (ft_strncmp("--bench",strat, 10))
		return (bench);
	return (-1);
}