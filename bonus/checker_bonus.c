/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/21 13:15:19 by aymidris         ###   ########.fr       */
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
	bench.silent = 1;
	a = parse_args(argc, argv, &flag);
	if (!a)
		return (1);
	b = stack_create(a->cap);
	if (!b)
		return (free_stack(a), ft_putstr_fd("Error\n", 2), 1);
	if (!read_and_exec_ops(a, b, &bench))
		return (free_stack(b), free_stack(a), ft_putstr_fd("Error\n", 2), 1);
	if (stk_is_sorted(a) && b->size == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	return (free_stack(b), free_stack(a), 0);
}
