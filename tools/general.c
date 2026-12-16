#include "tools.h"
#include <stdio.h>

int	ft_max(int a, int b)
{
	if (a > b)
		return (a);
	else
		return (b);
}

int	ft_min(int a, int b)
{
	if (a < b)
		return (a);
	else
		return (b);
}

void	print(char *str, int loop)
{
	while (loop--)
	{
		ft_printf(STDOUT ,"%s", str);
	}
}

