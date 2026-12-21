#ifndef UTILS_H
# define UTILS_H

# include "parsing.h"

int		ft_strcmp(const char *s1, const char *s2);
int		ft_putstr_fd(const char *str, int fd);
int		ft_putnbr_fd(long n, int fd);
void	error_exit(char **words, t_stack *stack);
void	error_exit_stacks(t_stack *a, t_stack *b);

#endif
