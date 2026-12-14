#include "push_swap.h"
int is_flag(char *str)
{
	if (str[0] == '-' && str[1] == '-')
		return 1;
	return 0;
}

int set_mode(t_options *options, int i)
{
	if (options->mode_was_set)
		return (0);
	options->mode = i;
	options->mode_was_set = 1;
	return (1);
}

int read_option(const char *word, t_options *options)
{
	if (ft_strncmp(word, "--bench") && !options->bench)
	{
		options->bench = 1;
		return (1);
	}
	if (ft_strncmp(word, "--simple"))
		return (set_mode(options, 1));
	if (ft_strncmp(word, "--medium"))
		return (set_mode(options, 2));
	if (ft_strncmp(word, "--complex"))
		return (set_mode(options, 3));
	return (0);
}

int read_flags(char **words, int i, t_options *options)
{
	while (words[i] && is_flag(words[i]))
	{
		if (!read_option(words[i], options))
			return (-1);
		i++;
	}
	return (i);
}

int parse_options(char **words, t_options *options)
{
	int i;

	i = read_flags(words, 0, options);
	if (i == -1)
		return (0);
	while (words[i] || !is_flag(words[i]))
		i++;
	i = read_flags(words, i, options);
	if (i == -1 || words[i])
		return (0);
	return 1;
}