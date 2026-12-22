#ifndef UTILS_H
# define UTILS_H

#include <unistd.h>
# include "parsing.h"

int		ft_strcmp(const char *s1, const char *s2);
void	ft_putstr_fd(const char *str, int fd);
void	ft_putnbr_fd(long n, int fd);
void	error_exit(char **words, t_stack *stack);

#endif
