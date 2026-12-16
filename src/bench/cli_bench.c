/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cli_bench.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/15 16:29:10 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
#include "utils.h"
//flag
static void	print_pct(double ratio)
{
	long	h;

	if (ratio < 0.0)
		ratio = 0.0;
	if (ratio > 1.0)
		ratio = 1.0;
	h = (long)(ratio * 10000.0 + 0.5);
	ft_putnbr_fd(h / 100, 2);
	ft_putstr_fd(".", 2);
	if ((h % 100) < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(h % 100, 2);
	ft_putstr_fd("%\n", 2);
}
//flag
static void	print_kv2(const char *lbl, long val)
{
	ft_putstr_fd(lbl, 2);
	ft_putnbr_fd(val, 2);
}

static void	print_ops_summary(const t_ps *ps)
{
	print_kv2("[bench] sa:  ", ps->op_counts[OP_SA]);
	print_kv2("  sb:  ", ps->op_counts[OP_SB]);
	print_kv2("  ss:  ", ps->op_counts[OP_SS]);
	print_kv2("  pa:  ", ps->op_counts[OP_PA]);
	print_kv2("  pb:  ", ps->op_counts[OP_PB]);
	ft_putstr_fd("\n", 2);
	print_kv2("[bench] ra:  ", ps->op_counts[OP_RA]);
	print_kv2("  rb:  ", ps->op_counts[OP_RB]);
	print_kv2("  rr:  ", ps->op_counts[OP_RR]);
	print_kv2("  rra:  ", ps->op_counts[OP_RRA]);
	print_kv2("  rrb:  ", ps->op_counts[OP_RRB]);
	print_kv2("  rrr:  ", ps->op_counts[OP_RRR]);
	ft_putstr_fd("\n", 2);
}

void	print_bench(const t_ps *ps)
{
	ft_putstr_fd("[bench] disorder:  ", 2);
	print_pct(ps->disorder);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd(ps->strat_name, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(ps->complexity, 2);
	ft_putstr_fd("\n", 2);
	print_kv2("[bench] total_ops: ", ps->total_ops);
	ft_putstr_fd("\n", 2);
	print_ops_summary(ps);
}
