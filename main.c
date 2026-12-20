/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/20 11:03:51 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "sort.h"

int	main(int argc, char **argv)
{
	t_flag	*flag;
	t_bench	*bench;
	t_stack	*a;

	if (argc <= 1)
		return (0);
	ps_ctx_reset(&flag, &bench);
	a = parse_args(argc, argv, &flag);
	if (!a)
		return (1);
	disor
	run_strategy(flag,bench,a);
	free_stack(a);
	if (flag->bench)
		print_bench(bench);
	return (0);
}
