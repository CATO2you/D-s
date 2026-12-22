/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by aymidris          #+#    #+#             */
/*   Updated: 2026/12/22 18:12:22 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	if (bench->disorder < 0.2 )
	{
		bench->complexity = "O(n^2)";
		sort_simple(a, b, bench);
	}
	else if (bench->disorder < 0.5)
	{
		bench->complexity = "O(n*sqrt(n))";
		sort_medium(a, b, bench);
	}
	else
	{
		bench->complexity = "O(n log n)";
		sort_complex(a, b, bench);
	}
}
