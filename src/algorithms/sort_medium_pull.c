/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium_pull.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"

static int	find_val(const t_stack *s, int val)
{
	int	i;

	i = 0;
	while (i < s->size)
	{
		if (stk_at(s, i) == val)
			return (i);
		i++;
	}
	return (-1);
}

static void	rep_op(t_ps *ps, void (*op)(t_ps *), int cnt)
{
	while (cnt > 0)
	{
		op(ps);
		cnt--;
	}
}

static void	pull_fwd(t_ps *ps, int pos, int pos2, int *target)
{
	if (pos2 >= 0 && pos2 < pos)
	{
		rep_op(ps, op_rb, pos2);
		op_pa(ps);
		rep_op(ps, op_rb, pos - pos2 - 1);
		op_pa(ps);
		op_sa(ps);
		*target -= 2;
	}
	else
	{
		rep_op(ps, op_rb, pos);
		op_pa(ps);
		(*target)--;
	}
}

static void	pull_rev(t_ps *ps, int pos, int pos2, int *target)
{
	if (pos2 >= 0 && pos2 > pos)
	{
		rep_op(ps, op_rrb, ps->b.size - pos2);
		op_pa(ps);
		rep_op(ps, op_rrb, pos2 - pos);
		op_pa(ps);
		op_sa(ps);
		*target -= 2;
	}
	else
	{
		rep_op(ps, op_rrb, ps->b.size - pos);
		op_pa(ps);
		(*target)--;
	}
}

void	pull_all_b(t_ps *ps, int n)
{
	int	target;
	int	pos;
	int	pos2;

	target = n - 1;
	while (target >= 0)
	{
		pos = find_val(&ps->b, target);
		pos2 = -1;
		if (target > 0)
			pos2 = find_val(&ps->b, target - 1);
		if (pos <= ps->b.size / 2)
			pull_fwd(ps, pos, pos2, &target);
		else
			pull_rev(ps, pos, pos2, &target);
	}
}
