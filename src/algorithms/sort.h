#ifndef SORT_H
# define SORT_H

# include "ps_context.h"

typedef enum e_strategy
{
	STRAT_ADAPTIVE = 0,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

/* Strategy selection and sorting algorithms. */
void	run_strategy(t_ps *ps);
void	sort_simple(t_ps *ps);
void	sort_small(t_ps *ps);
void	rotate_min_to_top(t_ps *ps);
void	sort_medium(t_ps *ps);
int		normalize_stack(t_stack *a);
void	pull_all_b(t_ps *ps, int n);
void	sort_complex(t_ps *ps);
void	sort_adaptive(t_ps *ps);
int		*compute_lis_mask(const t_stack *a, int *lis_len);
void	insert_b_simple(t_ps *ps);

#endif
