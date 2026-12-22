/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/22 13:01:24 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "push_swap.h"

// static void	print_pct(double ratio)
// {
// 	long	h;

// 	if (ratio < 0.0)
// 		ratio = 0.0;
// 	if (ratio > 1.0)
// 		ratio = 1.0;
// 	h = (long)(ratio * 10000.0 + 0.5);
// 	ft_putnbr_fd(h / 100, 2);
// 	ft_putstr_fd(".", 2);
// 	if ((h % 100) < 10)
// 		ft_putstr_fd("0", 2);
// 	ft_putnbr_fd(h % 100, 2);
// 	ft_putstr_fd("%\n", 2);
// }

// static int	find_max_idx(const t_stack *s)
// {
// 	int	i;
// 	int	max_idx;
// 	int	max_val;
// 	int	cur;

// 	max_idx = 0;
// 	max_val = stk_value(s, 0);
// 	i = 1;
// 	while (i < s->size)
// 	{
// 		cur = stk_value(s, i);
// 		if (cur > max_val)
// 		{
// 			max_val = cur;
// 			max_idx = i;
// 		}
// 		i++;
// 	}
// 	return (max_idx);
// }

// static void	rotate_max_to_top(t_stack *b, t_bench *bench)
// {
// 	int	max_idx;
// 	int	steps;

// 	if (b->size <= 1)
// 		return ;
// 	max_idx = find_max_idx(b);
// 	if (max_idx <= b->size / 2)
// 	{
// 		while (max_idx-- > 0)
// 			op_rb(b, bench);
// 	}
// 	else
// 	{
// 		steps = b->size - max_idx;
// 		while (steps-- > 0)
// 			op_rrb(b, bench);
// 	}
// }

// static void	logic_builder(t_stack *a, t_stack *b,t_bench *bench, int end)
// {
// 	while (a->size > 0 && b->size < end)
// 	{
// 		while (stk_value(a, 0) >= end)
// 			op_ra(a, bench);
// 		op_pb(a, b, bench);
// 	}
// }

// void	sort_medium(t_stack *a, t_stack *b, t_bench *bench)
// {
// 	int	chunks;
// 	int	end;

// 	if (a->size <= 1)
// 		return ;
// 	if (a->size == 5)
// 	{
// 		sort_small(a, b, bench);
// 		return ;
// 	}
// 	chunks = ft_isqrt(a->size);
// 	end = 0;
// 	rank(a, b);
// 	while (a->size > 0)
// 	{
// 		end += chunks;
// 		logic_builder(a, b, bench, end);
// 	}
// 	while (b->size > 0)
// 	{
// 		rotate_max_to_top(b, bench);
// 		op_pa(a, b, bench);
// 	}
// }

#include "sort.h"
#include "utils.h"

static int	handle_top(t_stack *a, t_stack *b, t_bench *bench, int bounds[4])
{
	int	val;

	val = stk_at(a, 0);
	if (val >= bounds[0] && val <= bounds[1])
	{
		if (bounds[3])
			op_rb(b, bench);
		bounds[3] = (val < bounds[2] && b->size > 0);
		op_pb(a, b, bench);
		return (1);
	}
	if (bounds[3])
	{
		op_rr(a, b, bench);
		bounds[3] = 0;
	}
	else
		op_ra(a, bench);
	return (0);
}

static void	push_chunk(t_stack *a, t_stack *b, t_bench *bench, int lo_hi[2])
{
	int	rem;
	int	bounds[4];

	rem = lo_hi[1] - lo_hi[0] + 1;
	bounds[0] = lo_hi[0];
	bounds[1] = lo_hi[1];
	bounds[2] = lo_hi[0] + (lo_hi[1] - lo_hi[0] + 1) / 2;
	bounds[3] = 0;
	while (rem > 0)
	{
		if (handle_top(a, b, bench, bounds))
			rem--;
	}
	if (bounds[3])
		op_rb(b, bench);
}

static void	pull_all_b(t_stack *a, t_stack *b, t_bench *bench)
{
	int	i;
	int	max_idx;

	while (b->size > 0)
	{
		max_idx = 0;
		i = 1;
		while (i < b->size)
		{
			if (stk_at(b, i) > stk_at(b, max_idx))
				max_idx = i;
			i++;
		}
		if (max_idx <= b->size / 2)
			while (max_idx-- > 0)
				op_rb(b, bench);
		else
		{
			i = b->size - max_idx;
			while (i-- > 0)
				op_rrb(b, bench);
		}
		op_pa(a, b, bench);
	}
}

static void	run_chunks(t_stack *a, t_stack *b, t_bench *bench, int n)
{
	int	lo_hi[2];
	int	chunk;

	chunk = ft_isqrt(2 * n);
	lo_hi[0] = 0;
	while (lo_hi[0] < n)
	{
		lo_hi[1] = lo_hi[0] + chunk - 1;
		if (lo_hi[1] >= n)
			lo_hi[1] = n - 1;
		push_chunk(a, b, bench, lo_hi);
		lo_hi[0] = lo_hi[1] + 1;
	}
}

void	sort_medium(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size <= 1 || stk_is_sorted(a))
		return ;
	if (a->size <= 5)
		return (sort_small(a,b, bench));
	//normalize_stack(stack); hadi rah makynach ou b diha msawb mn int main 
	run_chunks(a, b, bench, a->size);
	pull_all_b(a, b, bench);
}
