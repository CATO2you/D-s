/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:13:18 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:11:29 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include <unistd.h>
# include "parsing.h"

int		ft_strcmp(const char *s1, const char *s2);
void	ft_putstr_fd(const char *str, int fd);
void	ft_putnbr_fd(long n, int fd);
void	error_exit(char **words, t_stack *stack);

#endif
