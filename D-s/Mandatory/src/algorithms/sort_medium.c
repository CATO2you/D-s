/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:28:57 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:09:13 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max_idx(const t_stack *s)
{
	int	i;
	int	max_idx;
	int	max_val;
	int	cur;

	max_idx = 0;
	max_val = stk_value(s, 0);
	i = 1;
	while (i < s->size)
	{
		cur = stk_value(s, i);
		if (cur > max_val)
		{
			max_val = cur;
			max_idx = i;
		}
		i++;
	}
	return (max_idx);
}

static void	rotate_max_to_top(t_stack *b, t_bench *bench)
{
	int	max_idx;
	int	steps;

	if (b->size <= 1)
		return ;
	max_idx = find_max_idx(b);
	if (max_idx <= b->size / 2)
	{
		while (max_idx-- > 0)
			op_rb(b, bench);
	}
	else
	{
		steps = b->size - max_idx;
		while (steps-- > 0)
			op_rrb(b, bench);
	}
}

static int	find_chunk_idx(t_stack *a, int end)
{
	int	i;

	i = 0;
	while (i <= a->size / 2)
	{
		if (stk_value(a, i) < end)
			return (i);
		if (i > 0 && stk_value(a, a->size - i) < end)
			return (a->size - i);
		i++;
	}
	return (-1);
}

static void	logic_builder(t_stack *a, t_stack *b, t_bench *bench, int end)
{
	int	idx;
	int	steps;

	while (a->size > 0 && b->size < end)
	{
		idx = find_chunk_idx(a, end);
		if (idx == -1)
			return ;
		if (idx <= a->size / 2)
		{
			while (idx-- > 0)
				op_ra(a, bench);
		}
		else
		{
			steps = a->size - idx;
			while (steps-- > 0)
				op_rra(a, bench);
		}
		op_pb(a, b, bench);
	}
}

void	sort_medium(t_stack *a, t_stack *b, t_bench *bench)
{
	int	chunks;
	int	end;

	if (a->size <= 1 || stk_is_sorted(a))
		return ;
	chunks = ft_isqrt(a->size);
	end = 0;
	rank(a, b);
	while (a->size > 0)
	{
		end += chunks;
		logic_builder(a, b, bench, end);
	}
	while (b->size > 0)
	{
		rotate_max_to_top(b, bench);
		op_pa(a, b, bench);
	}
}
