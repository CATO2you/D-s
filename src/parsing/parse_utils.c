/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/16 15:59:10 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	ps_is_space(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int	count_list(char **words)
{
	int	count;

	count = 0;
	while (words[count])
		count++;
	return (count);
}

void	free_words(char **words)
{
	int	i;

	i = 0;
	while (words[i])
		free(words[i++]);
	free(words);
}

char	*copy_word(const char *str, int length)
{
	char	*word;
	int		i;

	word = malloc(length + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < length)
	{
		word[i] = str[i];
		i++;
	}
	word[length] = '\0';
	return (word);
}
//flag
void	keep_only_numbers(char **words, int first, int last)
{
	int	i;

	i = 0;
	while (words[i])
	{
		if (i < first || i >= last)
			free(words[i]);
		i++;
	}
	i = 0;
	while (i < last - first)
	{
		words[i] = words[first + i];
		i++;
	}
	words[last - first] = NULL;
}
//flag

