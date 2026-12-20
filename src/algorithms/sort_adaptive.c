/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/20 10:54:15 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"
#include "utils.h"


void	sort_adaptive(t_stack *stack,t_bench *bench)
{
	bench->strat_name = "Adaptive";
	if (stack->size <= 1)//|| stk_is_sorted()
	{
		bench->complexity = "O(n)";
		return ;
	}
	if (bench->disorder < 0.2)
	{
		bench->complexity = "O(n)";
		sort_low_disorder(stack,bench);
	}
	else if (bench->disorder < 0.5)
	{
		bench->complexity = "O(n*sqrt(n))";
		sort_medium(stack,bench);
	}
	else
	{
		bench->complexity = "O(n log n)";
		sort_complex(stack,bench);
	}
}
