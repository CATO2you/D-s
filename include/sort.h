#ifndef SORT_H
# define SORT_H

# include "parsing.h"

void	run_strategy(t_flag *flag, t_bench *bench, t_stack *a, t_stack *b);
void	sort_complex(t_stack *a, t_stack *b, t_bench *bench);
void	sort_simple(t_stack *a, t_stack *b, t_bench *bench);
void	sort_small(t_stack *a, t_bench *bench);
void	sort_medium(t_stack *a, t_stack *b, t_bench *bench);
void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench);
int		ft_isqrt(int n);
double	disorder(t_stack *stack);
int		normalize_stack(t_stack *a);
void	pull_all_b(t_stack *a, t_stack *b, t_bench *bench);
void	rotate_min_to_top(t_stack *a, t_bench *bench);
int		*compute_lis_mask(const t_stack *a, int *lis_len);
void	insert_b_simple(t_stack *a, t_stack *b, t_bench *bench);

#endif
