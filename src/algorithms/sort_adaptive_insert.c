/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive_insert.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:05:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 20:05:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"

static int	find_target_in_a(const t_stack *a, int val)
{
	int	i;
	int	best_idx;
	int	min_idx;

	best_idx = -1;
	min_idx = 0;
	i = 0;
	while (i < a->size)
	{
		if (stk_at(a, i) < stk_at(a, min_idx))
			min_idx = i;
		if (stk_at(a, i) > val && (best_idx == -1
				|| stk_at(a, i) < stk_at(a, best_idx)))
			best_idx = i;
		i++;
	}
	if (best_idx != -1)
		return (best_idx);
	return (min_idx);
}

static void	rotate_a_to(t_ps *ps, int idx)
{
	int	steps;

	if (idx <= ps->a.size / 2)
	{
		while (idx-- > 0)
			op_ra(ps);
	}
	else
	{
		steps = ps->a.size - idx;
		while (steps-- > 0)
			op_rra(ps);
	}
}

void	insert_b_simple(t_ps *ps)
{
	int	ta;

	while (ps->b.size > 0)
	{
		ta = find_target_in_a(&ps->a, stk_at(&ps->b, 0));
		rotate_a_to(ps, ta);
		op_pa(ps);
	}
}
