/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   2_options.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/17 12:49:57 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "utils.h"

static int is_flag(const char *str)
{
	return (str[0] == '-' && str[1] == '-');
}

static int set_strategy(t_flag *flag, int strategy)
{
	if (flag->strat_set != 0)
		return (0);
	flag->mode = strategy;
	flag-> strat_set = 1;
	return (1);
}

static int read_option(const char *word, t_flag *flag)
{
	if (ft_strcmp(word, "--bench") == 0 && flag->bench == 0)
	{
		flag->bench = 1;
		return (1);
	}
	if (ft_strcmp(word, "--simple") == 0)
		return (set_strategy(flag, STRAT_SIMPLE));
	if (ft_strcmp(word, "--medium") == 0)
		return (set_strategy(flag, STRAT_MEDIUM));
	if (ft_strcmp(word, "--complex") == 0)
		return (set_strategy(flag, STRAT_COMPLEX));
	if (ft_strcmp(word, "--adaptive") == 0)
		return (set_strategy(flag, STRAT_ADAPTIVE));
	return (0);
}

static int read_flags(char **words, int i, t_flag *flag)
{
	while (words[i] && is_flag(words[i]))
	{
		if (!read_option(words[i], flag))
			return (-1);
		i++;
	}
	return (i);
}

int parse_options(char **words, t_flag *flag)
{
	int first;
	int last;
	int end;

	first = read_flags(words, 0, flag);
	if (first < 0)
		return (0);
	last = first;
	while (words[last] && !is_flag(words[last]))
		last++;
	end = read_flags(words, last, flag);
	if (end < 0 || words[end])
		return (0);
	keep_only_numbers(words, first, last); //edit it and keep only numbers
	return (1);
}
/*
look for flages and set frist in i if  no flag frist set on 0
error if there -- but  a flag unknown
skip nbr ,but  start look for flag at the --(same thing )
but if nbr  after is error
*/