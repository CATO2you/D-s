#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H


# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# define INT_MAX 2147483647
# define INT_MIN -2147483648


typedef struct s_options
{
	int	mode;
	int		mode_was_set;
	int		bench;
}	t_options;

char	**split_arguments(int argc, char **argv);
void	free_words(char **words);
char	*copy_word(const char *str, int length);

int		parse_options(char **words, t_options *options);
int		ft_strncmp(const char *s1, const char *s2);

int		parse_numbers(char **words, int *numbers);
void	error_exit(char **words, int *numbers);

#endif
