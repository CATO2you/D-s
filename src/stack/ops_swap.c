/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:37 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/19 14:27:39 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "utils.h"

static void	op_s(t_stack *stack)
{
	int first;
	int	second;
	int	tmp;

	second = stack_index(stack, 1);
	first = stack->head;
	tmp = stack->arr[first];
	stack->arr[first] = stack->arr[second];
	stack->arr[second] = tmp;
}

void	op_sa(t_stack *a,t_bench *bench)
{

	op_s(a);
	ft_putstr_fd("sa\n", 1);
	bench->op_counts[OP_SA]++;
	bench->total_ops++;
}

void	op_sb(t_stack *b, t_bench *bench)
{
	op_s(b);
	ft_putstr_fd("sb\n", 1);
	bench->op_counts[OP_SB]++;
	bench->total_ops++;
}

void	op_ss(t_stack *a, t_stack *b, t_bench *bench)
{
	op_s(b);
	op_s(a);
	ft_putstr_fd("ss\n", 1);
	bench->op_counts[OP_SS]++;
	bench->total_ops++;
}
