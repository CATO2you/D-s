#include "push_swap.h"


int arg_length(char *str)
{
	int len;

	len = 0;
	while (str[len] && str[len] != ' ')
		len++;
	return (len);
}

int count_arg(char *str)
{
	int count;

	count = 0;
	while (*str)
	{
		while (*str == ' ')
			str++;
		if (*str)
			count++;
		str += arg_length(str);
	}
	return (count);
}

int add_arg(char **words, int index, char *str)
{
	size_t i;

	i = 0;
	while (str[i])
	{
		while (str[i] == ' ')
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

int	count_argement(int argc, char **argv)
{
	int i;
	int total;

	i = 1;
	total = 0;
	while (i < argc)
	{
		if (count_arg(argv[i]) == 0)
			return (-1);
		total += count_arg(argv[i]);
		i++;
	}
	return total;
}

char **split_arguments(int argc, char **argv)
{
	char **words;
	int total;
	int i;

	total = count_argement(argc, argv);
	i = 0;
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
