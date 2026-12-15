/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:08:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 20:08:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_is_space(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

static int	count_tokens_str(const char *s)
{
	int	i;
	int	cnt;
	int	in_tok;

	i = 0;
	cnt = 0;
	in_tok = 0;
	while (s[i])
	{
		if (!ps_is_space(s[i]) && !in_tok)
		{
			in_tok = 1;
			cnt++;
		}
		else if (ps_is_space(s[i]))
			in_tok = 0;
		i++;
	}
	if (cnt == 0)
		return (-1);
	return (cnt);
}

int	count_all_tokens(int argc, char **argv)
{
	int	i;
	int	total;
	int	sub;

	total = 0;
	i = 1;
	while (i < argc)
	{
		sub = count_tokens_str(argv[i]);
		if (sub < 0)
			return (-1);
		total += sub;
		i++;
	}
	return (total);
}

int	has_duplicate(const t_stack *a, int val)
{
	int	i;

	i = 0;
	while (i < a->size)
	{
		if (stk_at(a, i) == val)
			return (1);
		i++;
	}
	return (0);
}
