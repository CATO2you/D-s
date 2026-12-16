/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   1_split.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/15 16:45:21 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	arg_length(const char *str)
{
	int	len;

	len = 0;
	while (str[len] && !ps_is_space(str[len]))
		len++;
	return (len);
}

static int	count_arg(const char *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (ps_is_space(*str))
			str++;
		if (*str)
			count++;
		str += arg_length(str);
	}
	return (count);
}

static int	add_arg(char **words, int index, const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		while (ps_is_space(str[i]))
			i++;
		if (str[i])
		{
			words[index] = copy_word(str + i, arg_length(str + i));
			if (!words[index])
				return (-1);
			i += arg_length(str + i);
			index++;
		}
	}
	return (index);
}

static int	count_all_args(int argc, char **argv)
{
	int	i;
	int	total;

	i = 1;
	total = 0;
	while (i < argc)
	{
		if (count_arg(argv[i]) == 0)
			return (-1);
		total += count_arg(argv[i]);
		i++;
	}
	return (total);
}

char	**split_arguments(int argc, char **argv)
{
	char	**words;
	int		total;
	int		i;

	total = count_all_args(argc, argv);
	if (total == -1)
		return (NULL);
	words = malloc(sizeof(char *) * (total + 1));
	if (!words)
		return (NULL);
	total = 0;
	i = 1;
	while (i < argc)
	{
		total = add_arg(words, total, argv[i]);
		if (total == -1)
			return (free_words(words), NULL);
		i++;
	}
	words[total] = NULL;
	return (words);
}
/*
1 count all arg
1 malloc (count  + 1)
pass word and add arg  one by one at same time  skip space
in error ; emty str or no arg
 */