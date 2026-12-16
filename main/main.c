/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/16 14:54:22 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
#include "disorder.h"
#include "parsing.h"
#include "sort.h"
#include "stack.h"
#include "utils.h"

int	main(int argc, char **argv)
{
	t_flag	*ps;
	t_stack *a;


	if (argc <= 1)
		return (0);
	//ps_ctx_reset(ps,a);//
	if (!parse_args(argc, argv, ps))
		return (ps_free(&ps), 1);
	if (a->size == 0)
		return (ps_free(&ps), 0);
	// disorder = compute_disorder(&a);//?
	// run_strategy(&ps);//
	// if (ps.bench)//
	// 	print_bench(&ps);//
	ps_free(&ps);//
	return (0);
}
