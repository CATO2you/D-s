/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:08:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 20:08:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	read_sign(const char *s, int *idx)
{
	int	sign;

	sign = 1;
	if (s[*idx] == '+' || s[*idx] == '-')
	{
		if (s[*idx] == '-')
			sign = -1;
		(*idx)++;
	}
	return (sign);
}

static int	parse_one_int(const char *s, int *idx, int *out)
{
	long	val;
	int		sign;
	int		digits;

	sign = read_sign(s, idx);
	digits = 0;
	val = 0;
	while (s[*idx] >= '0' && s[*idx] <= '9')
	{
		val = val * 10 + (s[*idx] - '0');
		if ((sign == 1 && val > INT_MAX)
			|| (sign == -1 && val > (long)INT_MAX + 1))
			return (0);
		digits = 1;
		(*idx)++;
	}
	if (!digits || (s[*idx] != '\0' && !ps_is_space(s[*idx])))
		return (0);
	*out = (int)(sign * val);
	return (1);
}

static int	fill_from_arg(const char *s, t_ps *ps)
{
	int	j;
	int	val;

	j = 0;
	while (s[j])
	{
		while (ps_is_space(s[j]))
			j++;
		if (!s[j])
			break ;
		if (!parse_one_int(s, &j, &val) || has_duplicate(&ps->a, val))
			return (0);
		ps->a.arr[ps->a.size] = val;
		ps->a.size++;
	}
	return (1);
}

int	parse_args(int argc, char **argv, t_ps *ps)
{
	int	cap;
	int	i;

	if (argc <= 1)
		return (1);
	cap = count_all_tokens(argc, argv);
	if (cap <= 0 || !ps_init(ps, cap))
	{
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		if (!fill_from_arg(argv[i], ps))
		{
			ft_putstr_fd("Error\n", 2);
			return (0);
		}
		i++;
	}
	return (1);
}
