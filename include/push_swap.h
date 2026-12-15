/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef enum e_strategy
{
	STRAT_ADAPTIVE = 0,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef enum e_op
{
	OP_SA = 0,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef struct s_stack
{
	int	*arr;
	int	cap;
	int	head;
	int	size;
}	t_stack;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	long		op_counts[OP_COUNT];
	long		total_ops;
	double		disorder;
	t_strategy	strategy;
	int			bench;
	int			silent;
	const char	*strat_name;
	const char	*complexity;
}	t_ps;

/* Person A: Stack & Circular Buffer Engine */
int		ps_init(t_ps *ps, int cap);
void	ps_free(t_ps *ps);
int		stk_at(const t_stack *s, int idx);
int		stk_is_sorted(const t_stack *s);

/* Person A: Stack Operations */
void	op_sa(t_ps *ps);
void	op_sb(t_ps *ps);
void	op_ss(t_ps *ps);
void	op_pa(t_ps *ps);
void	op_pb(t_ps *ps);
void	op_ra(t_ps *ps);
void	op_rb(t_ps *ps);
void	op_rr(t_ps *ps);
void	op_rra(t_ps *ps);
void	op_rrb(t_ps *ps);
void	op_rrr(t_ps *ps);

/* Person A: Simple Strategy */
void	sort_simple(t_ps *ps);

/* Person B: Parsing (prints "Error\n" on stderr & returns 0 on error) */
int		parse_args(int argc, char **argv, t_ps *ps);
int		ps_is_space(char c);
int		count_all_tokens(int argc, char **argv);
int		has_duplicate(const t_stack *a, int val);

/* Person B: Disorder Metric & Sorting Strategies */
double	compute_disorder(const t_stack *a);
void	sort_medium(t_ps *ps);
void	pull_all_b(t_ps *ps, int n);
void	sort_complex(t_ps *ps);
void	sort_adaptive(t_ps *ps);
void	sort_small(t_ps *ps);
int		normalize_stack(t_stack *a);
int		ft_isqrt(int n);

/* Person B: Adaptive LIS & Simple Insertion Helpers */
int		*compute_lis_mask(const t_stack *a, int *lis_len);
void	insert_b_simple(t_ps *ps);
void	rotate_min_to_top(t_ps *ps);

/* Person B: CLI & Benchmark Reporting */
void	ps_ctx_reset(t_ps *ps, int silent);
void	print_bench(const t_ps *ps);
void	ft_putstr_fd(const char *s, int fd);
void	ft_putnbr_fd(long n, int fd);
int		ft_strcmp(const char *s1, const char *s2);

/* Bonus: Checker */
int		read_and_exec_ops(t_ps *ps);

#endif
