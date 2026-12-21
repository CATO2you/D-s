/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_exec_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/21 15:05:23 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	exec_line(t_stack *a, t_stack *b, t_bench *bench,const char *op)
{
	if (ft_strcmp(op, "sa") == 0)
		op_sa(a, bench);
	else if (ft_strcmp(op, "sb") == 0)
		op_sb(b, bench);
	else if (ft_strcmp(op, "ss") == 0)
		op_ss(a, b, bench);
	else if (ft_strcmp(op, "pa") == 0)
		op_pa(a, b, bench);
	else if (ft_strcmp(op, "pb") == 0)
		op_pb(a, b, bench);
	else if (ft_strcmp(op, "ra") == 0)
		op_ra(a, bench);
	else if (ft_strcmp(op, "rb") == 0)
		op_rb(b, bench);
	else if (ft_strcmp(op, "rr") == 0)
		op_rr(a, b, bench);
	else if (ft_strcmp(op, "rra") == 0)
		op_rra(a, bench);
	else if (ft_strcmp(op, "rrb") == 0)
		op_rrb(b, bench);
	else if (ft_strcmp(op, "rrr") == 0)
		op_rrr(a, b, bench);
	else
		return (0);
	return (1);
}

int	read_and_exec_ops(t_stack *a, t_stack *b, t_bench *bench)
{
	char	buf[4];
	int		len;
	ssize_t	rd_b;
	char	ch;

	len = 0;
	while (1)
	{
		rd_b = read(0, &ch, 1);
		if (rd_b < 0)
			return (0);
		if (rd_b == 0)
			return (len == 0);
		if (ch == '\n')
		{
			buf[len] = '\0';
			if (!exec_line(a, b, bench, buf))
				return (0);
			len = 0;
		}
		else if (len >= 3 || ch == '\0')
			return (0);
		else
			buf[len++] = ch;
	}
}
/*char	*stock_bufer(ssize_t fd, char *save)
{
	char	buf[4];
	ssize_t	b_r;

	b_r = 1;
	while (b_r > 0 && ft_strchr(save) == -1)
	{
		b_r = read(fd, buf, 1);
		if (b_r <= 0)
			break ;
		save =
		if (!save)
			break ;
	}
	free(buf);
	if (b_r >= 0)
		return (save);
	free(save);
	return (NULL);
}*/