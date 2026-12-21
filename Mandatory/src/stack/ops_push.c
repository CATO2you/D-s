/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:37:10 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/21 15:55:07 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	op_p(t_stack *dst, t_stack *src)
{
	if (!src->size)
		return ;
	dst->head = stk_index(dst, -1);
	dst->arr[dst->head] = src->arr[src->head];
	src->head = (src->head + 1) % src->cap;
	dst->size++;
	src->size--;
}

void	op_pa(t_stack *a, t_stack *b, t_bench *bench)
{
	op_p(a, b);
	record_op(bench, OP_PA, "pa\n");
}

void	op_pb(t_stack *a, t_stack *b, t_bench *bench)
{
	op_p(b, a);
	record_op(bench, OP_PB, "pb\n");
}
