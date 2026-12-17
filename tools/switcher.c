#include "tools.h"
#include "../parsing/parser.h"

void	switcher(t_parsed *data, t_bench *benchmarck)
{
	double (dis);
	
	if (data->mode == simple)
		algo_simple(data, benchmarck);
	else if (data->mode == medium)
		algo_medium(data, benchmarck);
	else if (data->mode == complex)
		algo_complex(data, benchmarck);
	else
	{
		dis = disorder(data->stack_a);
		if (dis < 0.2)
			algo_simple(data, benchmarck);
		else if (dis >= 0.2 && dis < 0.5)
			algo_medium(data, benchmarck);
		else if (dis >= 0.5)
			algo_complex(data, benchmarck);
	}	
	if (data->bench)
		apply_bnech(data, benchmarck);
}