#include "push_swap.h"
#include "tools/tools.h"
#include <unistd.h>
#include "get_next_line/get_next_line.h"
#include "libft/libft.h"

void	apply_operations(t_parsed *data)
{
	char	(*str);
	str = get_next_line(STDIN);
	while (str)
	{
		if (!ft_strncmp(str, "sa", 2))
			swap(data->stack_a);
		else if (!ft_strncmp(str, "sb", 2))
			swap(data->stack_b);
		else if (!ft_strncmp(str, "ss", 2))
		{
			swap(data->stack_a);
			swap(data->stack_b);
		}
		else if (!ft_strncmp(str, "rra", 3))
			reverse_rotate(data->stack_a);
		else if (!ft_strncmp(str, "rrb", 3))
			reverse_rotate(data->stack_b);
		else if (!ft_strncmp(str, "rrr", 3))
		{
			reverse_rotate(data->stack_a);
			reverse_rotate(data->stack_b);
		}
		else if (!ft_strncmp(str, "ra", 2))
			rotate(data->stack_a);
		else if (!ft_strncmp(str, "rb", 2))
			rotate(data->stack_b);
		else if (!ft_strncmp(str, "rr", 2))
		{
			rotate(data->stack_a);
			rotate(data->stack_b);
		}
		
		else if (!ft_strncmp(str, "pa", 2))
			pa(data, NULL);
		else if (!ft_strncmp(str, "pb", 2))
			pb(data, NULL);
		str = get_next_line(STDIN);
	}
}

int main(int argc, char **argv)
{
	t_parsed (*data);
	data = parse(argc, argv);
	if (data)
	{
		apply_operations(data);
		if (!data->stack_b->size && disorder(data->stack_a) == 0)
			ft_printf(STDOUT, "OK\n");
		else
			ft_printf(STDOUT, "KO\n");
	}
	return (0);
}