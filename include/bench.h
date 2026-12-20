/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/18 11:11:50 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BENCH_H
#define BENCH_H

typedef enum
{
	OP_SA = 0,
	OP_SB = 0,
	OP_SS = 0,
	OP_PA = 0,
	OP_PB = 0,
	OP_RA = 0,
	OP_RB = 0,
	OP_RR = 0,
	OP_RRA = 0,
	OP_RRB = 0,
	OP_RRR = 0,
	OP_COUNT = 0
} t_op;

typedef struct s_bench
{
	long op_counts[OP_COUNT];
	long total_ops;
	double disorder;
	int silent; //?
	const char *strat_name;
	const char *complexity;
} t_bench;

/* STEP 4 : bench/cli_bench.c, --bench report on stderr */
void print_bench(const t_bench *ps);

#endif
