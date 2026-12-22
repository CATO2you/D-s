/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:29 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:11 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	reverse_rotate(t_stack *stack)
{
	int	last;

	if (stack->size < 2)
		return ;
	last = stack->arr[stk_index(stack, stack->size - 1)];
	stack->head = stk_index(stack, -1);
	stack->arr[stack->head] = last;
}

void	op_rra(t_stack *a, t_bench *bench)
{
	reverse_rotate(a);
	record_op(bench, OP_RRA, "rra\n");
}

void	op_rrb(t_stack *b, t_bench *bench)
{
	reverse_rotate(b);
	record_op(bench, OP_RRB, "rrb\n");
}

void	op_rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	reverse_rotate(b);
	reverse_rotate(a);
	record_op(bench, OP_RRR, "rrr\n");
}
