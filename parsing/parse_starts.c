#include "../push_swap.h"

int parse_start(char *strat)
{
	if (ft_strncmp("--simple",strat, 10))
		return (simple);
	if (ft_strncmp("--complex",strat, 10))
		return (complex);
	if (ft_strncmp("--medium",strat, 10))
		return (medium);
	if (ft_strncmp("--adaptive",strat, 10))
		return (adaptive);
	return (-1);
}