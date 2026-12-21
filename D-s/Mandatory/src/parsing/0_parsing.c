/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   0_parsing.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/17 17:13:08 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*parse_args(int argc, char **argv, t_flag *flag)
{
	char	**words;
	t_stack	*stack;

	words = split_arguments(argc, argv);
	if (!words)
		return (ft_putstr_fd("Error\n", 2), NULL);
	if (!parse_options(words, flag))
		return (free_words(words), ft_putstr_fd("Error\n", 2), NULL);
	stack = stack_create(count_list(words));
	if (!stack)
		return (free_words(words), ft_putstr_fd("Error\n", 2), NULL);
	parse_numbers(words, stack);
	return (stack);
}
