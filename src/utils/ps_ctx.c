/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_ctx.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/17 15:58:05 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	ps_ctx_reset(t_flag *flag, t_bench *bench)
{
	int	i;

	flag->mode = STRAT_ADAPTIVE;
	flag->strat_set = 0;
	flag->bench = 0;
	i = 0;
	while (i < OP_COUNT)
		bench->op_counts[i++] = 0;
	bench->total_ops = 0;
	bench->disorder = 0.0;
	bench->silent = 0;//flag
	bench->strat_name = "Adaptive";
	bench->complexity = "O(n)";
}
