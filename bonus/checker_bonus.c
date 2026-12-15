/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ps	ps;

	if (argc <= 1)
		return (0);
	ps_ctx_reset(&ps, 1);
	if (!parse_args(argc, argv, &ps))
	{
		ps_free(&ps);
		return (1);
	}
	if (!read_and_exec_ops(&ps))
	{
		ps_free(&ps);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	if (stk_is_sorted(&ps.a) && ps.b.size == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	ps_free(&ps);
	return (0);
}
