/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:08:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/21 15:55:23 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_stack *stack)
{
	int			i;
	int			j;
	int 	mistakes;
	int 	total;

	if (stk_is_sorted(stack))
		return (0.0);
	mistakes = 0;
	total = 0;
	i = 0;
	while (i < stack->size)
	{
		j = i + 1;
		while (j < stack->size)
		{
			if (stk_value(stack, i) > stk_value(stack, j))
				mistakes++;
			j++;
			total++;
		}
		i++;
	}
	return ((double)mistakes / total);
}
