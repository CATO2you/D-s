/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 17:58:28 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	set_strategy(int mode, t_bench *bench)
{
	if (mode == STRAT_SIMPLE)
	{
		bench->strat_name = "Simple";
		bench->complexity = "O(n^2)";
	}
	else if (mode == STRAT_MEDIUM)
	{
		bench->strat_name = "Medium";
		bench->complexity = "O(n*sqrt(n))";
	}
	else if (mode == STRAT_COMPLEX)
	{
		bench->strat_name = "Complex";
		bench->complexity = "O(n log n)";
	}
}

void	run_strategy(t_flag *flag, t_bench *bench, t_stack *a, t_stack *b)
{
	set_strategy(flag->mode, bench);
	if (bench->disorder == 0.0)
		return ;
	if (a->size <= 5)
		sort_small(a, b, bench);
	else if (flag->mode == STRAT_SIMPLE)
		sort_simple(a, b, bench);
	else if (flag->mode == STRAT_MEDIUM)
		sort_medium(a, b, bench);
	else if (flag->mode == STRAT_COMPLEX)
		sort_complex(a, b, bench);
	else
		sort_adaptive(a, b, bench);
}
