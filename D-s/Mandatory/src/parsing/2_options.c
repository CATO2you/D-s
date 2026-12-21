/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   2_options.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/21 11:53:52 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "utils.h"

static int	is_flag(const char *str)
{
	return (str[0] == '-' && str[1] == '-');
}

static int	set_strategy(t_flag *flag, int strategy)
{
	if (flag->mod_set)
		return (0);
	flag->mode = strategy;
	flag->mod_set = 1;
	return (1);
}
//Repeated flags y n??
static int	read_option(const char *word, t_flag *flag)
{
	if (ft_strcmp(word, "--bench") == 0  && flag->bench == 0)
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

static int	read_flags(char **words, int i, t_flag *flag)
{
	while (words[i] && is_flag(words[i]))
	{
		if (!read_option(words[i], flag))
			return (-1);
		i++;
	}
	return (i);
}

int	parse_options(char **words, t_flag *flag)
{
	int	first;
	int	last;
	int	end;

	first = read_flags(words, 0, flag);
	if (first < 0)
		return (0);
	last = first;
	while (words[last] && !is_flag(words[last]))
		last++;
	end = read_flags(words, last, flag);
	if (first == last || end < 0 || words[end])
		return (0);
	keep_only_numbers(words, first, last);
	return (1);
}
