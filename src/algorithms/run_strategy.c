/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_mode.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/19 14:17:21 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"

void	run_strategy(t_flag *flag,t_bench *bench,t_stack *stack)
{
	if (flag->mode == STRAT_SIMPLE)
	{
		bench->strat_name = "Simple";
		bench->complexity = "O(n^2)";
		sort_simple(stack,bench);
	}
	else if (flag->mode == STRAT_MEDIUM)
	{
		bench->strat_name = "Medium";
		bench->complexity = "O(n*sqrt(n))";
		sort_medium(stack,bench);
	}
	else if (flag->mode == STRAT_COMPLEX)
	{
		bench->strat_name = "Complex";
		bench->complexity = "O(n log n)";
		sort_complex(stack,bench);
	}
	else
		sort_adaptive(stack,bench);
}
