/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   0_parsing.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/16 18:19:34 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "stack.h"

int	parse_args(int argc, char **argv, t_flag *ps)
{
	char	**words;
	t_stack *stack_a;
	int		ok;

	words = split_arguments(argc, argv);//split
	if (!words)
		return (ft_putstr_fd("Error\n", 2), 0);
	ok = parse_options(words, ps);//flag
	if (!ok)
		ft_putstr_fd("Error\n", 2);
	ps_init(stack_a, count_list(words));//allocate
	parse_numbers(words, stack_a);//atoi -> put in satck
	return (ok);
}
