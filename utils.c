/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/14 14:00:25 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_words(char **words)
{
	int	i;

	i = 0;
	while (words[i])
		free(words[i++]);
	free(words);
}

void	error_exit(char **words, int *numbers)
{
	if (words)
		free_words(words);
	if (numbers)
		free(numbers);
	write(2, "Error\n", 6);
	exit(1);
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

int ft_strncmp(const char *s1, const char *s2)
{
    size_t i = 0;

    while (s1[i] && s1[i] == s2[i])
        i++;
    return (s1[i] == s2[i]);
}