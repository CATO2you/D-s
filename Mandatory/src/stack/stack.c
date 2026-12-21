/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:41 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/21 15:55:23 by aymidris         ###   ########.fr       */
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

void	free_stack(t_stack *stack)
{
	free(stack->arr);
	free(stack);
}

int	stk_index(const t_stack *stack, int index)//give you the index
{
	int	new_index;

	new_index = (stack->head + index + stack->cap) % stack->cap;
	return (new_index);
}

int	stk_value(const t_stack *stack, int index)// give t value in the index
{
	int value;

	value = stack->arr[stk_index(stack, index)];
	return (value);
}

int	stk_is_sorted(const t_stack *stack)
{
	int	i;

	if (!stack || stack->size <= 1)
		return (1);
	i = 0;
	while (i < stack->size - 1)
	{
		if (stk_value(stack, i) > stk_value(stack, i + 1))
			return (0);
		i++;
	}
	return (1);
}
