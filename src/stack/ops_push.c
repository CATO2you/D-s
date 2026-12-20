/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:37:10 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/18 11:02:25 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "utils.h"

static void	op_p(t_stack *dst, t_stack *src)
{
	dst->head = (dst->head - 1 + dst->cap) % dst->cap;//h - 1
	dst->arr[dst->head] = src->arr[src->head];
	src->head = (src->head + 1) % src->cap;
	dst->size++;
	src->size--;
}

void	op_pa(t_stack *a,t_stack *b,t_bench *bench)
{

	op_p(a,b);
	ft_putstr_fd("pa\n", 1);
	bench->op_counts[OP_PA]++;
	bench->total_ops++;
}

void	op_pb(t_stack *a,t_stack *b, t_bench *bench)
{
	op_p(b,a);
	ft_putstr_fd("pb\n", 1);
	bench->op_counts[OP_PB]++;
	bench->total_ops++;
}