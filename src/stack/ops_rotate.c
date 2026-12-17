/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:20 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/17 18:26:50 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	op_r(t_stack *stack)
{
	if (stack->size < 2)
		return ;
	stack->arr[stack_index(stack, stack->size)] = stack->arr[stack->head];
	stack->head = stack_index(stack, 1);
}
