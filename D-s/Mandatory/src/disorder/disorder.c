/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:08:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:29:06 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_stack *stack)
{
	int		i;
	int		j;
	long	mistakes;
	long	total;

	if (stk_is_sorted(stack))
		return (0.0);
	i = 0;
	total = 0;
	mistakes = 0;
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
	return ((double) mistakes / total);
}
