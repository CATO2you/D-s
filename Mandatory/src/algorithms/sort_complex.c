/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:05:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/21 15:55:23 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int max_val)
{
	int	bits;

	bits = 0;
	while ((max_val >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_stack *a, t_stack *b, t_bench *bench, int bit)
{
	int	i;

	i = a->size;
	while (i > 0)
	{
		if (((stk_value(a, 0) >> bit) & 1) == 0)
			op_pb(a, b, bench);
		else
			op_ra(a, bench);
		i--;
	}
	while (b->size > 0)
		op_pa(a, b, bench);
}

void	sort_complex(t_stack *a, t_stack *b, t_bench *bench)
{
	int	n;
	int	max_bits;
	int	bit;

	n = a->size;
	if (!normalize_stack(a))
		error_exit_stacks(a, b);
	max_bits = count_bits(n - 1);
	bit = 0;
	while (bit < max_bits)
	{
		radix_pass(a, b, bench, bit);
		bit++;
	}
}
