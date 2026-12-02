#include "../push_swap.h"
#include "../libft/libft.h"

//int	ft_atoi(const char *nptr)
//{
//	size_t	i;
//	int		num;
//	int		s;

//	num = 0;
//	s = 1;
//	i = 0;
//	while ((nptr[i] >= 9) && (nptr[i] <= 13 || nptr[i] == ' '))
//		i++;
//	if (nptr[i] == '-' || nptr[i] == '+')
//	{
//		if (nptr[i] == '-')
//			s = -1;
//		i++;
//	}
//	while (nptr[i] && nptr[i] >= '0' && nptr[i] <= '9')
//	{
//		num = num * 10 + (nptr[i] - '0');
//		i++;
//	}
//	return (num * s);
//}


int parse_cont_nums(int argc, char **argv)
{
	int i;
	int j;
	int num_count;

	i = 1;
	num_count = 0;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			while (ft_isspace(argv[i][j]) || (argv[i][j] == '-' || argv[i][j] == '+'))
				j++;
			if (!argv[i][j])
				break;
			while (ft_isdigit(argv[i][j]))
				j++;
			num_count++;
		}
		i++;
	}
	return (num_count);
}