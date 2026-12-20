/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:08:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/20 09:56:20 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "stack.h"

double	disorder(t_stack *stack)
{
	int i;
	int j;
	int mistake;
	int total;
	
	i = 0;
	j = 0;
	mistake = 0;
	total = 0;
	while (stack -> size > j)
	{
		i = j + 1;
		while (stack -> size > i)
		{
			if(stack->arr[stack_index(stack -> arr,i)] < stack->arr[stack_index(stack -> arr,j)])
				mistake++;					
			i++;
		}
		j++;
	}
	if (!total)
		return 0.0;	
	return mistake/total;
	
}