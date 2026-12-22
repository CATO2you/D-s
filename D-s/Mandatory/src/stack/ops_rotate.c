/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:20 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:13 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	op_r(t_stack *stack)
{
	if (stack->size < 2)
		return ;
	stack->arr[stk_index(stack, stack->size)] = stack->arr[stack->head];
	stack->head = stk_index(stack, 1);
}

void	op_ra(t_stack *a, t_bench *bench)
{
	op_r(a);
	record_op(bench, OP_RA, "ra\n");
}

void	op_rb(t_stack *b, t_bench *bench)
{
	op_r(b);
	record_op(bench, OP_RB, "rb\n");
}

void	op_rr(t_stack *a, t_stack *b, t_bench *bench)
{
	op_r(b);
	op_r(a);
	record_op(bench, OP_RR, "rr\n");
}
