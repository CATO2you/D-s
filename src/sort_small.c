/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_ps *ps)
{
	int	a;
	int	b;
	int	c;

	a = stk_at(&ps->a, 0);
	b = stk_at(&ps->a, 1);
	c = stk_at(&ps->a, 2);
	if (a > b && b < c && a < c)
		op_sa(ps);
	else if (a > b && b > c)
	{
		op_sa(ps);
		op_rra(ps);
	}
	else if (a > b && b < c && a > c)
		op_ra(ps);
	else if (a < b && b > c && a < c)
	{
		op_sa(ps);
		op_ra(ps);
	}
	else if (a < b && b > c && a > c)
		op_rra(ps);
}

static int	find_min_idx(const t_stack *s)
{
	int	i;
	int	min_idx;
	int	min_val;
	int	cur;

	min_idx = 0;
	min_val = stk_at(s, 0);
	i = 1;
	while (i < s->size)
	{
		cur = stk_at(s, i);
		if (cur < min_val)
		{
			min_val = cur;
			min_idx = i;
		}
		i++;
	}
	return (min_idx);
}

void	rotate_min_to_top(t_ps *ps)
{
	int	min_idx;
	int	steps;

	if (ps->a.size <= 1)
		return ;
	min_idx = find_min_idx(&ps->a);
	if (min_idx <= ps->a.size / 2)
	{
		while (min_idx-- > 0)
			op_ra(ps);
	}
	else
	{
		steps = ps->a.size - min_idx;
		while (steps-- > 0)
			op_rra(ps);
	}
}

void	sort_small(t_ps *ps)
{
	if (ps->a.size <= 1 || stk_is_sorted(&ps->a))
		return ;
	if (ps->a.size == 2)
	{
		if (stk_at(&ps->a, 0) > stk_at(&ps->a, 1))
			op_sa(ps);
		return ;
	}
	while (ps->a.size > 3)
	{
		rotate_min_to_top(ps);
		op_pb(ps);
	}
	sort_three(ps);
	while (ps->b.size > 0)
		op_pa(ps);
}

int	ft_isqrt(int n)
{
	long	i;

	if (n <= 0)
		return (0);
	i = 1;
	while (i * i <= (long)n)
		i++;
	return ((int)(i - 1));
}
