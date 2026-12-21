/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/21 15:09:33 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "utils.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	ft_putstr_fd(const char *str, int fd)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	len = write(fd, str, len);
	return (len);
}

int	ft_putnbr_fd(long n, int fd)
{
	char			buf[21];
	unsigned long	value;
	int				i;

	value = n;
	if (n < 0)
		value = 0UL - value;
	i = sizeof(buf);
	buf[--i] = '0' + value % 10;
	while (value >= 10)
	{
		value /= 10;
		buf[--i] = '0' + value % 10;
	}
	if (n < 0)
		buf[--i] = '-';
	return (write(fd, buf + i, sizeof(buf) - i));//my hbla
}

void	error_exit(char **words, t_stack *stack)
{
	if (words)
		free_words(words);
	if (stack)
		free_stack(stack);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

void	error_exit_stacks(t_stack *a, t_stack *b)
{
	free_stack(b);
	error_exit(NULL, a);
}
