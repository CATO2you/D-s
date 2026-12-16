/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:05:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 20:05:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"

static int	count_bits(int max_val)
{
	int	bits;

	bits = 0;
	while ((max_val >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_ps *ps, int n, int bit)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (((stk_at(&ps->a, 0) >> bit) & 1) == 0)
			op_pb(ps);
		else
			op_ra(ps);
		i++;
	}
	while (ps->b.size > 0)
		op_pa(ps);
}

void	sort_complex(t_ps *ps)
{
	int	n;
	int	max_bits;
	int	bit;

	n = ps->a.size;
	if (n <= 1 || stk_is_sorted(&ps->a))
		return ;
	if (n <= 5)
		return (sort_small(ps));
	if (!normalize_stack(&ps->a))
		return ;
	max_bits = count_bits(n - 1);
	bit = 0;
	while (bit < max_bits)
	{
		radix_pass(ps, n, bit);
		bit++;
	}
}
