#include "../libft/libft.h"
#include "../push_swap.h"

typedef enum flags
{
	simple,
	medium,
	complex,
	adaptive,
	bench
} flags;

int is_strat_set(int *array, int flag)
{
	int i;

	i = 0;
	while (i < 3)
	{
		if (array[i] && flag != i)
			return (1);
		i++;
	}
	return (0);
}

int is_bench_set(int *array, int flag)
{
	if (array[bench] && flag(a))
}


int is_flag(int *array, char *arg)
{
	char *new = ft_strtrim(arg, " \t\n\r\v\f");

	if (ft_strncmp("--simple", new, 10))
		array[simple] = 1;
	free(new);
}