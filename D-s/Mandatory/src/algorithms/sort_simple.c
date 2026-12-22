/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:02:19 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:12:30 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_idx(const t_stack *s)
{
	int	i;
	int	min_idx;
	int	min_val;
	int	cur;

	min_idx = 0;
	min_val = stk_value(s, 0);
	i = 1;
	while (i < s->size)
	{
		cur = stk_value(s, i);
		if (cur < min_val)
		{
			min_val = cur;
			min_idx = i;
		}
		i++;
	}
	return (min_idx);
}

void	rotate_min_to_top(t_stack *a, t_bench *bench)
{
	int	min_idx;
	int	steps;

	min_idx = find_min_idx(a);
	if (min_idx <= a->size / 2)
	{
		while (min_idx-- > 0)
			op_ra(a, bench);
	}
	else
	{
		steps = a->size - min_idx;
		while (steps-- > 0)
			op_rra(a, bench);
	}
}

void	sort_simple(t_stack *a, t_stack *b, t_bench *bench)
{
	while (a->size > 3 && !stk_is_sorted(a))
	{
		rotate_min_to_top(a, bench);
		op_pb(a, b, bench);
	}
	if (a->size <= 3)
		sort_small(a, b, bench);
	while (b->size > 0)
		op_pa(a, b, bench);
}
