/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap_push.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:37 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/17 17:18:28 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	op_s(t_stack *stack)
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

void	op_p(t_stack *dst, t_stack *src)
{
	dst->head = (dst->head - 1 + dst->cap) % dst->cap;
	dst->arr[dst->head] = src->arr[src->head];
	src->head = (src->head + 1) % src->cap;
	dst->size++;
	src->size--;
}
