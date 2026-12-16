/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_strategy.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"

void	run_strategy(t_ps *ps)
{
	if (ps->strategy == STRAT_SIMPLE)
	{
		ps->strat_name = "Simple";
		ps->complexity = "O(n^2)";
		sort_simple(ps);
	}
	else if (ps->strategy == STRAT_MEDIUM)
	{
		ps->strat_name = "Medium";
		ps->complexity = "O(n*sqrt(n))";
		sort_medium(ps);
	}
	else if (ps->strategy == STRAT_COMPLEX)
	{
		ps->strat_name = "Complex";
		ps->complexity = "O(n log n)";
		sort_complex(ps);
	}
	else
		sort_adaptive(ps);
}
