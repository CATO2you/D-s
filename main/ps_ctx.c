/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_ctx.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/16 14:20:54 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "parsing.h"

void	ps_ctx_reset(t_flag *ps, t_stack  *a, t_stack  *b)
{
	int	i;
//stack
	a->arr = NULL;
	a->cap = 0;
	a->head = 0;
	a->size = 0;
	b->arr = NULL;
	b->cap = 0;
	b->head = 0;
	b->size = 0;
	//banch
	i = 0;
	while (i < OP_COUNT)
		ps->op_counts[i++] = 0;
	ps->total_ops = 0;
	ps->disorder = 0.0;
	ps->strategy = STRAT_ADAPTIVE;
	ps->bench = 0;
	ps->strat_name = "Adaptive";
	ps->complexity = "O(n)";
}
