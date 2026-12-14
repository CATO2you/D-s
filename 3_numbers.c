#include "push_swap.h"

long	ft_atoi(char *str, char **words, int *numbers)
{
	long	result;
	int	sign;

	result = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		if (!(result * sign < INT_MAX && result * sign > INT_MIN))
			error_exit(words, numbers);
		str++;
	}
	if (*str != 0)
		error_exit(words, numbers);
	return (result);
}

int	is_duplicate(int *numbers, int count)
{
	int	value;

	numbers[count] = value;
	while (count > 0)
	{
		count--;
		if (numbers[count] == value)
			return (0);
	}
	return (1);
}

int	parse_numbers(char **words, int *numbers)
{
	int i;
	int count;

	count = 0;
	i = 0;
	while (words[i])
	{
		while (words[i][0] == '-' && words[i][1] == '-')
			i++;
		numbers[count] = ft_atoi(words[i], words, numbers);
		if (!is_duplicate(numbers, count))
			error_exit(words, numbers);
		count++;
		i++;
	}
	return (count);
}
