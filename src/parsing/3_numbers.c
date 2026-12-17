/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3_numbers.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/17 17:13:21 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static int	is_duplicate(int *numbers, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		if (numbers[i] == numbers[count])
			return (1);
		i++;
	}
	return (0);
}

static void	error_exit(char **words, t_stack *stack)
{
	free_words(words);
	stack_free(stack);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

static int	parse_int(const char *str, char **words, t_stack *stack)
{
	long	result;
	int		sign;

	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!*str)
		error_exit(words, stack);
	result = 0;
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		if (result * sign > INT_MAX || result * sign < INT_MIN)
			error_exit(words, stack);
		str++;
	}
	if (*str)
		error_exit(words, stack);
	return (result * sign);
}

void	parse_numbers(char **words, t_stack *stack)
{
	int	i;

	i = 0;
	while (words[i])
	{
		stack->arr[i] = parse_int(words[i], words, stack);
		if (is_duplicate(stack->arr, i))
			error_exit(words, stack);
		i++;
	}
	stack->size = i;
	free_words(words);
}
