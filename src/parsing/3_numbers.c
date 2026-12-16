/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3_numbers.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:58:22 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/16 15:59:32 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include "stack.h"

static int	read_sign(char *str)
{
	int	sign;

	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	return (sign);
}

static int	is_duplicate(int *numbers, int count) 
{
	int value;

	value = numbers[count];
	while (count > 0)
	{
		count--;
		if (numbers[count] == value)
			return (1);
	
	}
	return (0);
}

static void	error_exit(char **words, int *numbers)
{
	if (words)
		free_words(words);
	if (numbers)
		free(numbers);
	write(2, "Error\n", 6);
	exit(1);
}

static int	parse_int(char *str,char **words, t_stack *a)
{
	long	result;
	int		sign;

	sign = read_sign(str);
	if (!*str)
		error_exit(words, a);//ohter way
	result = 0;
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		if (!(result * sign < INT_MAX && result * sign > INT_MIN))
			error_exit(words , a);//ohter way
		str++;
	}
	if (*str != 0)
		error_exit(words, a);//ohter way
	return (result * sign);
}

void	parse_numbers(char **words, t_stack *a)
{
	int	i;

	i = 0;
	while (words[i])
	{
		a->arr[i] = parse_int(words[i], words, a);
		if (is_duplicate(a->arr, i))
			error_exit(words , a);
		i++;
	}
	a->size = i;
}
