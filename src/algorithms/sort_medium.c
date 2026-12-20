/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/20 11:00:15 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "utils.h"

static int	handle_top(t_ps *ps, int lo, int hi, int *pend)
{
	int	val;
	int	mid;

	mid = lo + (hi - lo + 1) / 2;
	val = stk_at(&ps->a, 0);
	if (val >= lo && val <= hi)
	{
		if (*pend)
			op_rb(ps);
		*pend = (val < mid && ps->b.size > 0);
		op_pb(ps);
		return (1);
	}
	if (*pend)
	{
		op_rr(ps);
		*pend = 0;
	}
	else
		op_ra(ps);
	return (0);
}

static void	push_chunk(t_bench *bench,t_stack *stack, int lo, int hi)
{
	int	rem;
	int	pend;

	rem = hi - lo + 1;
	pend = 0;
	while (rem > 0)
	{
		if (handle_top(ps, lo, hi, &pend))
			rem--;
	}
	if (pend)
		op_rb( stack, bench);
}

void	sort_medium(t_stack *stack,t_bench *bench)
{
	int	n;
	int	chunk;
	int	lo;
	int	hi;

	n = stack-> size;
	if (n <= 1)// || stk_is_sorted(&stack->a)
		return ;
	if (n <= 5)
		return (sort_small(stack,bench));
	chunk = ft_isqrt(2 * n);
	if (chunk < 1)
		chunk = 1;
	lo = 0;
	while (lo < n)
	{
		hi = lo + chunk - 1;
		if (hi >= n)
			hi = n - 1;
		push_chunk(stack,bench, lo, hi);
		lo = hi + 1;
	}
	pull_all_b(stack, n);
}
