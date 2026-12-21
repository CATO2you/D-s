/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/21 10:21:10 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_flag	flag;
	t_bench	bench;
	t_stack	*a;
	t_stack	*b;

	if (argc < 2)
		return (0);
	ps_ctx_reset(&flag, &bench);
	a = parse_args(argc, argv, &flag);
	if (!a)
		return (1);
	b = stack_create(a->cap);
	if (!b)
		return (free_stack(a), ft_putstr_fd("Error\n", 2), 1);
	bench.disorder = disorder(a);
	run_strategy(&flag, &bench, a, b);
	free_stack(b);
	free_stack(a);
	if (flag.bench)
		print_bench(&bench);
	return (0);
}
