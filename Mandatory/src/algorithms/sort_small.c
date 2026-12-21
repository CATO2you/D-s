/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/21 20:31:36 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"

static void	sort_two(t_stack *stack, t_bench *bench)
{
	if (stk_value(stack, 0) > stk_value(stack, 1))
		op_sa(stack, bench);
}

static void	sort_three(t_stack *stack, t_bench *bench)
{
	int	a;
	int	b;
	int	c;

	a = stk_value(stack, 0);
	b = stk_value(stack, 1);
	c = stk_value(stack, 2);
	if (a > b && a > c)
		op_ra(stack, bench);
	else if (b > a && b > c)
		op_rra(stack, bench);
	sort_two(stack, bench);
}

static void	sort_five(t_stack *a, t_stack *b, t_bench *bench)
{
	while (a->size > 3)
	{
		rotate_min_to_top(a, bench);
		op_pb(a, b, bench);
	}
	sort_three(a, bench);
	while (b->size > 0)
		op_pa(a, b, bench);
}

void	sort_small(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size <= 1)
		return ;
	if (a->size == 2)
		sort_two(a, bench);
	else if (a->size == 3)
		sort_three(a, bench);
	else if (a->size <= 5)
		sort_five(a, b, bench);
}
