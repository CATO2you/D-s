/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:05:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/20 11:10:46 by aymidris         ###   ########.fr       */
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

static void	radix_pass(t_stack *stack_a ,t_stack *stack_b,t_bench *bench,int n, int bit)
{
	int	i;
	i = 0;
	while (i < n)
	{
		if (((stk_at(stack_a->arr, 0) >> bit) & 1) == 0)
			op_pb(stack_a,stack_b,bench);
		else
			op_ra(stack_a,bench);
		i++;
	}
	while (stack_b->size > 0)
		op_pa(stack_a,stack_b,bench);
}

void	sort_complex(t_stack *stack,t_bench *bench)
{
	int	n;
	int	max_bits;
	int	bit;
	t_stack *stack_b;

	stack = stack_create(stack->cap);
	n = stack -> size;
	
	if (n <= 5)
		return (sort_small(stack));
	max_bits = count_bits(n - 1);
	bit = 0;
	while (bit < max_bits)
	{
		radix_pass(stack,stack,bench, n, bit);
		bit++;
	}
	free_stack(stack_b);
}
