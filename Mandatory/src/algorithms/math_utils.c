/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/22 11:00:54 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isqrt(int n)
{
	int	i;

	i = 1;
	while ((long)(i * i) <= n)
		i++;
	return (i);
}

void	rank(t_stack *a, t_stack *b)
{
	int	i;
	int	j;
	int	value;

	i = 0;
	while (i < a->size)
	{
		value = 0;
		j = 0;
		while (j < a->size)
		{
			if (stk_value(a, j) < stk_value(a, i))
				value++;
			j++;
		}
		b->arr[i] = value;
		i++;
	}
	i = 0;
	while (i < a->size)
	{
		a->arr[stk_index(a, i)] = b->arr[i];
		i++;
	}
}
