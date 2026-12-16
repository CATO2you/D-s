/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/16 18:37:13 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H


# include <stdlib.h>
/* STEP 1 : split -> flags -> numbers
** prints "Error\n" on stderr and returns 0 on any error */
enum s_strategy
{
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}t_strategy;

typedef struct s_flag
{
    int mode;
	int strat_set;
    int bench;
}	t_flag;

#define INT_MAX 2147483647
#define INT_MIN -2147483648
/* parsing/0_parsing.c : runs the 3 steps below in order */
int		parse_args(int argc, char **argv, t_flag *ps);

/* parsing/1_split.c : step 1a, every argument -> words */
char	**split_arguments(int argc, char **argv);

/* parsing/2_options.c : step 1b, read --flags, then remove them */
int		parse_options(char **words, t_flag *ps);

/* parsing/3_numbers.c : step 1c, words -> ints in stack a */
void		parse_numbers(char **words, t_stack *ps);

/* parsing/parse_utils.c : helpers of the 3 steps */
int		ps_is_space(char c);
int		count_list(char **words);
void	free_words(char **words);
void	error_exit(char **words, int *numbers);
char	*copy_word(const char *str, int length);
void	keep_only_numbers(char **words, int first, int last);

#endif
