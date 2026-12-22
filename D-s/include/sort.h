/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 14:13:21 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:11:51 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

# include "parsing.h"

void	run_strategy(t_flag *flag, t_bench *bench, t_stack *a, t_stack *b);
void	sort_complex(t_stack *a, t_stack *b, t_bench *bench);
void	sort_simple(t_stack *a, t_stack *b, t_bench *bench);
void	sort_small(t_stack *a, t_stack *b, t_bench *bench);
void	rotate_min_to_top(t_stack *a, t_bench *bench);
void	rank(t_stack *a,t_stack *b);
int		count_bits(int max_val);
void	sort_medium(t_stack *a, t_stack *b, t_bench *bench);
void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench);
int		ft_isqrt(int n);
double	disorder(t_stack *stack);

#endif
