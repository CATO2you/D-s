/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:20 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/18 11:02:16 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	op_r(t_stack *stack)
{
	stack->arr[stack_index(stack, stack->size)] = stack->arr[stack->head];
	stack->head = stack_index(stack, 1);
}

void	op_ra(t_stack *a,t_bench *bench)
{

	op_r(a);
	ft_putstr_fd("ra\n", 1);
	bench->op_counts[OP_RA]++;
	bench->total_ops++;
}

void	op_rb(t_stack *b, t_bench *bench)
{
	op_r(b);
	ft_putstr_fd("rb\n", 1);
	bench->op_counts[OP_RB]++;
	bench->total_ops++;
}

void	op_rr(t_stack *a, t_stack *b, t_bench *bench)
{
	op_r(b);
	op_r(a);
	ft_putstr_fd("rr\n", 1);
	bench->op_counts[OP_RR]++;
	bench->total_ops++;
}