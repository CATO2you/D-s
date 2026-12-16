/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   2_options.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/16 15:32:16 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int is_flag(const char *str)
{
	return (str[0] == '-' && str[1] == '-');
}

static int set_strategy(t_flag *ps, int strategy)
{
	if (ps->strat_set != 0)
		return (0);
	ps->mode = strategy;
	ps -> strat_set = 1;
	return (1);
}

static int read_option(const char *word, t_flag *ps)
{
	if (ft_strcmp(word, "--bench") == 0 && ps->bench == 0)
	{
		ps->bench = 1;
		return (1);
	}
	if (ft_strcmp(word, "--simple") == 0)
		return (set_strategy(ps, STRAT_SIMPLE));
	if (ft_strcmp(word, "--medium") == 0)
		return (set_strategy(ps, STRAT_MEDIUM));
	if (ft_strcmp(word, "--complex") == 0)
		return (set_strategy(ps, STRAT_COMPLEX));
	if (ft_strcmp(word, "--adaptive") == 0)
		return (set_strategy(ps, STRAT_ADAPTIVE));
	return (0);
}

static int read_flags(char **words, int i, t_flag *ps)
{
	while (words[i] && is_flag(words[i]))
	{
		if (!read_option(words[i], ps))
			return (-1);
		i++;
	}
	return (i);
}

int parse_options(char **words, t_flag *ps)
{
	int first;
	int last;
	int end;

	first = read_flags(words, 0, ps);
	if (first < 0)
		return (0);
	last = first;
	while (words[last] && !is_flag(words[last]))
		last++;
	end = read_flags(words, last, ps);
	if (end < 0 || words[end])
		return (0);
	keep_only_numbers(words, first, last); //??
	return (1);
}
/*
look for flages and set frist in i if  no flag frist set on 0
error if there -- but  a flag unknown
skip nbr ,but  start look for flag at the --(same thing )
but if nbr  after is error
*/