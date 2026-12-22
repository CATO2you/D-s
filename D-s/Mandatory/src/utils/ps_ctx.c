/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_ctx.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:21 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	ps_ctx_reset(t_flag *flag, t_bench *bench)
{
	int	i;

	flag->mode = STRAT_ADAPTIVE;
	flag->mod_set = 0;
	flag->bench = 0;
	i = 0;
	while (i < OP_COUNT)
		bench->op_counts[i++] = 0;
	bench->total_ops = 0;
	bench->disorder = 0.0;
	bench->silent = 0;
	bench->strat_name = "Adaptive";
	bench->complexity = "O(n)";
}
