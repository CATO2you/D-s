/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/16 18:21:07 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include <stdlib.h>

typedef struct s_stack
{
	int	*arr;
	int	cap;
	int	head;
	int	size;
}	t_stack;

/* person_a/stack.c : circular buffer engine */
int		ps_init(t_stack *stack, int cap);
void	ps_free(t_stack *stack);
int		stk_at(const t_stack *stack, int idx);
int		stk_is_sorted(const t_stack *stack);

/* person_a/ops_*.c : the 11 operations */
void	op_sa(t_stack *stack_a);
void	op_sb(t_stack *stack);
void	op_ss(t_stack *stack);
void	op_pa(t_stack *stack_a);
void	op_pb(t_stack *stack);
void	op_ra(t_stack *stack_a);
void	op_rb(t_stack *stack);
void	op_rr(t_stack *stack);
void	op_rra(t_stack *stack_a);
void	op_rrb(t_stack *stack);
void	op_rrr(t_stack *stack);

#endif
