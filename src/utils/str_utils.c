/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/19 17:06:27 by aymidris         ###   ########.fr       */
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
	return len;
}

static int	ft_print_fd(long nn, int fd)
{
	char	s[11];
	int		i;
	int ok;

	i = 0;
	while (nn > 0)
	{
		s[i] = (nn % 10) + 48;
		nn /= 10;
		i++;
	}
	while (i > 0)
	{
		i--;
		ok = write(fd, &s[i], 1);
	}
	return ok;
}

int	ft_putnbr_fd(int n, int fd)
{
	long	nn;
	int ok;

	nn = n;
	if (n < 0)
	{
		ok = write(fd, "-", 1);
		nn *= -1;
	}
	if (nn == 0 && ok != -1)
		ok = write(fd, "0", 1);
	if(ok != -1)
		ok = ft_print_fd(nn, fd);
	return ok;
}

static void	error_exit(char **words, t_stack *stack)
{
	free_words(words);
	stack_free(stack);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}