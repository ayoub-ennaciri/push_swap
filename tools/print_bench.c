#include "tools.h"

void	apply_bnech(t_parsed *data, t_bench *bench)
{
	float dis = disorder(data->stack_a);
	ft_printf(STDERR, "[bench] disorder: %f%%\n", dis * 100);

	if (data->mode == simple)
		ft_printf(STDERR, "[bench] strategy: %s", "Simple / O(n²)\n");
	else if (data->mode == medium)
		ft_printf(STDERR, "[bench] strategy: %s", "Medium / O(n√n)\n");
	else if (data->mode == complex)
		ft_printf(STDERR, "[bench] strategy: %s", "Complex / O(n log n)\n");
	else
	{
		ft_printf(STDERR, "[bench] strategy: %s", "Adaptive / ");
		if (dis < 0.2)
			ft_printf(STDERR, "O(n²)\n");
		else if (dis >= 0.2 && dis < 0.5)
			ft_printf(STDERR, " O(n√n)\n");
		else if (dis >= 0.5)
			ft_printf(STDERR, "O(n log n)\n");
	}	
	
	ft_printf(STDERR, "[bench] total_ops: %d\n", bench->pa + bench->pb
		+ bench->ra
		+ bench->rb + bench->rr + bench->rra + bench->rrb
		+ bench->rrr + bench->sa + bench->sb + bench->ss);
	ft_printf(STDERR, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", bench->sa, bench->sb, bench->ss, bench->pa, bench->pb);
	ft_printf(STDERR, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n", bench->ra, bench->rb, bench->rr, bench->rra, bench->rrb, bench->rrr);
}
