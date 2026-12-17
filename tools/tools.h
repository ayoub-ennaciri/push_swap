#ifndef TOOLS_H
# define TOOLS_H

#include "../push_swap.h"

# define STDIN  0
# define STDOUT 1
# define STDERR 2

void 	rank(t_parsed *data);
void	apply_bnech(t_parsed *data, t_bench *bench);
void	print(char *str, int loop);
int		ft_max(int a, int b);
int		ft_min(int a, int b);
int		ft_printf(int fd, const char *format, ...);
void	get_to_top(t_parsed *data, int va_idx, int vb_idx, t_bench *bench);
int		add_head_idx(t_stack *stack, int add);
int		last_idx(t_stack *stack);
void	error(void);

#endif