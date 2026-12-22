/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:37 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:15 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	op_s(t_stack *stack)
{
	int	first;
	int	second;
	int	tmp;

	if (stack->size < 2)
		return ;
	second = stk_index(stack, 1);
	first = stack->head;
	tmp = stack->arr[first];
	stack->arr[first] = stack->arr[second];
	stack->arr[second] = tmp;
}

void	op_sa(t_stack *a, t_bench *bench)
{
	op_s(a);
	record_op(bench, OP_SA, "sa\n");
}

void	op_sb(t_stack *b, t_bench *bench)
{
	op_s(b);
	record_op(bench, OP_SB, "sb\n");
}

void	op_ss(t_stack *a, t_stack *b, t_bench *bench)
{
	op_s(b);
	op_s(a);
	record_op(bench, OP_SS, "ss\n");
}
