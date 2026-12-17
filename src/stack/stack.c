/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:41 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/17 17:14:42 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

t_stack	*stack_create(int cap)
{
	t_stack	*stack;

	if (cap <= 0)
		return (NULL);
	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->arr = malloc(cap * sizeof(int));
	if (!stack->arr)
		return (free(stack), NULL);
	stack->cap = cap;
	stack->head = 0;
	stack->size = 0;
	return (stack);
}

void	stack_free(t_stack *stack)
{
	if (!stack)
		return ;
	free(stack->arr);
	free(stack);
}

int	stack_index(const t_stack *stack, int index)
{
	int new_index;

	new_index = (stack->head + index + stack->cap) % stack->cap;
	return (new_index);
}
