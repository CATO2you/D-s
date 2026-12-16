/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"
#include "utils.h"

static int	is_circ_sorted(const t_stack *a)
{
	int	i;
	int	drops;
	int	cur;
	int	nxt;

	drops = 0;
	i = 0;
	while (i < a->size)
	{
		cur = stk_at(a, i);
		nxt = stk_at(a, (i + 1) % a->size);
		if (cur > nxt)
			drops++;
		i++;
	}
	return (drops <= 1);
}

static void	push_non_lis(t_ps *ps, const int *keep, int n)
{
	int	i;
	int	last_drop;

	last_drop = n - 1;
	while (last_drop >= 0 && keep[last_drop])
		last_drop--;
	i = 0;
	while (i <= last_drop)
	{
		if (keep[i])
			op_ra(ps);
		else
			op_pb(ps);
		i++;
	}
}

static void	sort_low_disorder(t_ps *ps)
{
	int	*keep;
	int	lis_len;
	int	n;

	n = ps->a.size;
	if (n <= 5)
		return (sort_small(ps));
	if (is_circ_sorted(&ps->a))
		return (rotate_min_to_top(ps));
	keep = compute_lis_mask(&ps->a, &lis_len);
	if (!keep || (n > 500 && (n - lis_len) > 4 * ft_isqrt(n)))
	{
		free(keep);
		ps->complexity = "O(n*sqrt(n))";
		return (sort_medium(ps));
	}
	push_non_lis(ps, keep, n);
	free(keep);
	insert_b_simple(ps);
	rotate_min_to_top(ps);
}

void	sort_adaptive(t_ps *ps)
{
	ps->strat_name = "Adaptive";
	if (ps->a.size <= 1 || stk_is_sorted(&ps->a))
	{
		ps->complexity = "O(n)";
		return ;
	}
	if (ps->disorder < 0.2)
	{
		ps->complexity = "O(n)";
		sort_low_disorder(ps);
	}
	else if (ps->disorder < 0.5)
	{
		ps->complexity = "O(n*sqrt(n))";
		sort_medium(ps);
	}
	else
	{
		ps->complexity = "O(n log n)";
		sort_complex(ps);
	}
}
