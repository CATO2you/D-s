/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:29 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/18 11:02:48 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	op_rr(t_stack *stack)
{
	stack->head = (stack->head - 1 + stack->cap) % stack->cap;
	stack->arr[stack->head] = stack->arr[stack_index(stack, stack->size)];
}

void	op_rra(t_stack *a,t_bench *bench)
{

	op_rr(a);
	ft_putstr_fd("rra\n", 1);
	bench->op_counts[OP_RRA]++;
	bench->total_ops++;
}

void	op_rrb(t_stack *b, t_bench *bench)
{
	op_rr(b);
	ft_putstr_fd("rrb\n", 1);
	bench->op_counts[OP_RRB]++;
	bench->total_ops++;
}

void	op_rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	op_rr(b);
	op_rr(a);
	ft_putstr_fd("rrr\n", 1);
	bench->op_counts[OP_RRR]++;
	bench->total_ops++;
}