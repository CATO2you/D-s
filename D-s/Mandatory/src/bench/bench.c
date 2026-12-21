/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/21 15:12:05 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
#include "utils.h"

void	record_op(t_bench *bench, t_op op, const char *name)
{
	if (!bench->silent)
		ft_putstr_fd(name, 1);
	bench->op_counts[op]++;
	bench->total_ops++;
}

static void	print_kv2(const char *str, long nbr)
{
	ft_putstr_fd(str, 2);
	ft_putnbr_fd(nbr, 2);
	//error?
}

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

static void	print_ops_summary(const t_bench *bench)
{
	print_kv2("[bench] sa:  ", bench->op_counts[OP_SA]);
	print_kv2("  sb:  ", bench->op_counts[OP_SB]);
	print_kv2("  ss:  ", bench->op_counts[OP_SS]);
	print_kv2("  pa:  ", bench->op_counts[OP_PA]);
	print_kv2("  pb:  ", bench->op_counts[OP_PB]);
	ft_putstr_fd("\n", 2);
	print_kv2("[bench] ra:  ", bench->op_counts[OP_RA]);
	print_kv2("  rb:  ", bench->op_counts[OP_RB]);
	print_kv2("  rr:  ", bench->op_counts[OP_RR]);
	print_kv2("  rra:  ", bench->op_counts[OP_RRA]);
	print_kv2("  rrb:  ", bench->op_counts[OP_RRB]);
	print_kv2("  rrr:  ", bench->op_counts[OP_RRR]);
	ft_putstr_fd("\n", 2);
}

void	print_bench(const t_bench *bench)
{
	ft_putstr_fd("[bench] disorder:  ", 2);
	print_pct(bench->disorder);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd(bench->strat_name, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(bench->complexity, 2);
	ft_putstr_fd("\n", 2);
	print_kv2("[bench] total_ops: ", bench->total_ops);
	ft_putstr_fd("\n", 2);
	print_ops_summary(bench);
}
