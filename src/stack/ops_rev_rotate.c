/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:29 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/17 17:42:05 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	op_rr(t_stack *stack)
{
	if (stack->size < 2)
		return ;
	stack->head = (stack->head - 1 + stack->cap) % stack->cap;
	stack->arr[stack->head] = stack->arr[stack_index(stack, stack->size)];
}
