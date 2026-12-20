/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/19 17:07:02 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "stack.h"


typedef enum e_strategy
{
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}	t_strategy;

typedef struct s_flag
{
	int	mode;
	int	strat_set;
	int	bench;
}	t_flag;

void	ps_ctx_reset(t_flag *flag, t_bench *bench);
t_stack	*parse_args(int argc, char **argv, t_flag *flag);
char	**split_arguments(int argc, char **argv);
int		parse_options(char **words, t_flag *flag);
void	parse_numbers(char **words, t_stack *stack);
int		is_space(char c);
int		count_list(char **words);
void	free_words(char **words);
char	*copy_word(const char *str, int length);
void	keep_only_numbers(char **words, int first, int last);

#endif
