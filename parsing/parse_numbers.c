#include "../push_swap.h"
#include "../libft/libft.h"

int parse_cont_nums(int argc, char **argv, int *arr)
{
	int i;
	int j;
	int num_count;

	i = 0;
	num_count = 0;
	while (i < argc - 1)
	{
		j = 0;
		while (arr[i] != -1 && argv[i + 1][j])
		{
			while (ft_isspace(argv[i + 1][j]) || (argv[i + 1][j] == '-' || argv[i + 1][j] == '+'))
				j++;
			if (!argv[i + 1][j])
				break;
			while (ft_isdigit(argv[i + 1][j]))
				j++;
			num_count++;
		}
		i++;
	}
	return (num_count);
}

//int ft_isspace(char c)
//{
//	if ((c >= 9) && (c <= 13 || c == ' '))
//		return (1);
//	return (0);
//}

static int	mft_atoi(const char *arg, int *i)
{
	int		num;
	int		s;

	num = 0;
	s = 1;
	i = 0;
	while (ft_isspace(arg[*i]))
		(*i)++;
	if (arg[*i] == '-' || arg[*i] == '+')
	{
		if (arg[*i] == '-')
			s = -1;
		(*i)++;
	}
	while (arg[*i] && ft_isdigit(arg[*i]))
	{
		num = num * 10 + (arg[*i] - '0');
		(*i)++;
	}
	return (num * s);
}


int *give_stack_a(int argc, char **argv, int num_count, int *arr)
{
	int i;
	int j;
	int h;
	int *stack;

	i = 0;
	h = 0;
	stack = malloc(num_count * sizeof(int));
	if (!stack)
		return (NULL);
	while (i < argc - 1)
	{
		j = 0;
		while (arr[i] != -1 && argv[i + 1][j])
		{
			while (ft_isspace(argv[i + 1][j]))
				j++;
			if (!argv[i + 1][j])
				break;
			stack[h] = mft_atoi(&argv[i + 1][j], &j);
			h++;
		}
		i++;
	}
	return (stack);
}