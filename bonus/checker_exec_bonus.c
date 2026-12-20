/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_exec_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/17 12:52:13 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "stack.h"
#include "utils.h"

static int	exec_line(t_ps *ps, const char *op)
{
	if (ft_strcmp(op, "sa") == 0)
		op_sa(ps);
	else if (ft_strcmp(op, "sb") == 0)
		op_sb(ps);
	else if (ft_strcmp(op, "ss") == 0)
		op_ss(ps);
	else if (ft_strcmp(op, "pa") == 0)
		op_pa(ps);
	else if (ft_strcmp(op, "pb") == 0)
		op_pb(ps);
	else if (ft_strcmp(op, "ra") == 0)
		op_ra(ps);
	else if (ft_strcmp(op, "rb") == 0)
		op_rb(ps);
	else if (ft_strcmp(op, "rr") == 0)
		op_rr(ps);
	else if (ft_strcmp(op, "rra") == 0)
		op_rra(ps);
	else if (ft_strcmp(op, " rrb") == 0)
		op_rrb(ps);
	else if (ft_strcmp(op, "rrr") == 0)
		op_rrr(ps);
	else
		return (0);
	return (1);
}

int	read_and_exec_ops(t_ps *ps)
{
	char	buf[8];
	int		len;
	ssize_t	rd;
	char	ch;

	len = 0;
	while (1)
	{
		rd = read(0, &ch, 1);
		if (rd < 0)
			return (0);
		if (rd == 0)
			return (len == 0);
		if (ch == '\n')
		{
			buf[len] = '\0';
			if (!exec_line(ps, buf))
				return (0);
			len = 0;
		}
		else if (len >= 4)
			return (0);
		else
			buf[len++] = ch;
	}
}
