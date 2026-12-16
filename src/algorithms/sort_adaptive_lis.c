/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive_lis.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"

static int	lis_bsearch(const t_stack *a, const int *tails, int len, int val)
{
	int	lo;
	int	hi;
	int	mid;

	lo = 0;
	hi = len;
	while (lo < hi)
	{
		mid = lo + (hi - lo) / 2;
		if (stk_at(a, tails[mid]) < val)
			lo = mid + 1;
		else
			hi = mid;
	}
	return (lo);
}

static void	fill_lis_tables(const t_stack *a, int *tails, int *prev, int *len)
{
	int	i;
	int	pos;

	*len = 0;
	i = 0;
	while (i < a->size)
	{
		pos = lis_bsearch(a, tails, *len, stk_at(a, i));
		if (pos > 0)
			prev[i] = tails[pos - 1];
		else
			prev[i] = -1;
		tails[pos] = i;
		if (pos == *len)
			(*len)++;
		i++;
	}
}

static int	*build_keep_mask(int n, const int *tails, const int *prev, int len)
{
	int	*keep;
	int	cur;

	keep = malloc(sizeof(int) * n);
	if (!keep)
		return (NULL);
	cur = 0;
	while (cur < n)
	{
		keep[cur] = 0;
		cur++;
	}
	if (len <= 0)
		return (keep);
	cur = tails[len - 1];
	while (cur != -1)
	{
		keep[cur] = 1;
		cur = prev[cur];
	}
	return (keep);
}

int	*compute_lis_mask(const t_stack *a, int *lis_len)
{
	int	*tails;
	int	*prev;
	int	*keep;

	tails = malloc(sizeof(int) * a->size);
	prev = malloc(sizeof(int) * a->size);
	if (!tails || !prev)
	{
		free(tails);
		free(prev);
		return (NULL);
	}
	fill_lis_tables(a, tails, prev, lis_len);
	keep = build_keep_mask(a->size, tails, prev, *lis_len);
	free(tails);
	free(prev);
	return (keep);
}
