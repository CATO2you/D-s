/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cli_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr_fd(const char *s, int fd)
{
	int	len;

	if (!s)
		return ;
	len = 0;
	while (s[len])
		len++;
	write(fd, s, len);
}

void	ft_putnbr_fd(long n, int fd)
{
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = (char)('0' + (n % 10));
	write(fd, &c, 1);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void	ps_ctx_reset(t_ps *ps, int silent)
{
	int	i;

	ps->a.arr = NULL;
	ps->a.cap = 0;
	ps->a.head = 0;
	ps->a.size = 0;
	ps->b.arr = NULL;
	ps->b.cap = 0;
	ps->b.head = 0;
	ps->b.size = 0;
	i = 0;
	while (i < OP_COUNT)
		ps->op_counts[i++] = 0;
	ps->total_ops = 0;
	ps->disorder = 0.0;
	ps->strategy = STRAT_ADAPTIVE;
	ps->bench = 0;
	ps->silent = silent;
	ps->strat_name = "Adaptive";
	ps->complexity = "O(n)";
}
