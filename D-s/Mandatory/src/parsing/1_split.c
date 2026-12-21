/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   1_split.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/21 14:11:46 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	arg_length(const char *str)
{
	int	len;

	len = 0;
	while (str[len] && !is_space(str[len]))
		len++;
	return (len);
}

static int	count_arg(const char *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (is_space(*str))
			str++;
		if (*str)
			count++;
		str += arg_length(str);
	}
	return (count);
}

static int	count_all_args(int argc, char **argv)
{
	int	i;
	int	total;
	int	count;

	i = 1;
	total = 0;
	while (i < argc)
	{
		count = count_arg(argv[i]);
		if (!count)
			return (-1);
		total += count;
		i++;
	}
	return (total);
}

static int	add_arg(char **words, int index, const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		while (is_space(str[i]))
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

char	**split_arguments(int argc, char **argv)
{
	char	**words;
	int		total;
	int		i;

	total = count_all_args(argc, argv);
	if (total <= 0)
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
