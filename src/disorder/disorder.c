/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:08:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/15 13:17:19 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "disorder.h"
#include "stack.h"
/*wtf xhqd zna*/
static void	copy_back(int *arr, const int *tmp, int left, int right)
{
	while (left <= right)
	{
		arr[left] = tmp[left];
		left++;
	}
}

static long	inv_merge(int *arr, int *tmp, int left, int right)
{
	int		mid;
	int		i;
	int		j;
	int		k;
	long	inv;

	mid = left + (right - left) / 2;
	i = left;
	j = mid + 1;
	k = left;
	inv = 0;
	while (i <= mid || j <= right)
	{
		if (j > right || (i <= mid && arr[i] <= arr[j]))
			tmp[k++] = arr[i++];
		else
		{
			inv += (long)(mid - i + 1);
			tmp[k++] = arr[j++];
		}
	}
	return (copy_back(arr, tmp, left, right), inv);
}

static long	inv_sort(int *arr, int *tmp, int left, int right)
{
	int		mid;
	long	inv;

	if (left >= right)
		return (0);
	mid = left + (right - left) / 2;
	inv = inv_sort(arr, tmp, left, mid);
	inv += inv_sort(arr, tmp, mid + 1, right);
	inv += inv_merge(arr, tmp, left, right);
	return (inv);
}

double	compute_disorder(const t_stack *a)
{
	int		*buf;
	int		*tmp;
	int		i;
	long	inv;
	long	total;

	if (a->size <= 1)
		return (0.0);
	buf = malloc(sizeof(int) * a->size);
	tmp = malloc(sizeof(int) * a->size);
	if (!buf || !tmp)
		return (free(buf), free(tmp), 0.0);
	i = -1;
	while (++i < a->size)
		buf[i] = stk_at(a, i);
	inv = inv_sort(buf, tmp, 0, a->size - 1);
	free(buf);
	free(tmp);
	total = (long)a->size * (long)(a->size - 1) / 2;
	return ((double)inv / (double)total);
}
