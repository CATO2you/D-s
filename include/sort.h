#ifndef SORT_H
# define SORT_H

#include "parsing.h"

/* Strategy selection and sorting algorithms. */
void	run_strategy(t_flag *flag,t_bench *bench,t_stack *stack);

void	sort_complex(t_stack *stack,t_bench *bench);

void	sort_simple(t_stack *stack,t_bench *bench);

void	sort_small(t_stack *stack,t_bench *bench);

void	sort_medium(t_stack *stack,t_bench *bench);

void	sort_adaptive(t_stack *stack,t_bench *bench);

int	ft_isqrt(int n);

double	disorder(t_stack *stack);
#endif
