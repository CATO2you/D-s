/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sort.h"
#include "stack.h"

static void	copy_slice(int *dst, const int *src, int left, int right)
{
	while (left <= right)
	{
		dst[left] = src[left];
		left++;
	}
}

static void	merge_halves(int *arr, int *tmp, int left, int right)
{
	int	mid;
	int	i;
	int	j;
	int	k;

	mid = left + (right - left) / 2;
	i = left;
	j = mid + 1;
	k = left;
	while (i <= mid && j <= right)
	{
		if (arr[i] <= arr[j])
			tmp[k++] = arr[i++];
		else
			tmp[k++] = arr[j++];
	}
	while (i <= mid)
		tmp[k++] = arr[i++];
	while (j <= right)
		tmp[k++] = arr[j++];
	copy_slice(arr, tmp, left, right);
}

static void	merge_sort(int *arr, int *tmp, int left, int right)
{
	int	mid;

	if (left >= right)
		return ;
	mid = left + (right - left) / 2;
	merge_sort(arr, tmp, left, mid);
	merge_sort(arr, tmp, mid + 1, right);
	merge_halves(arr, tmp, left, right);
}

static int	bin_search(const int *sorted, int n, int val)
{
	int	lo;
	int	hi;
	int	mid;

	lo = 0;
	hi = n - 1;
	while (lo <= hi)
	{
		mid = lo + (hi - lo) / 2;
		if (sorted[mid] == val)
			return (mid);
		if (sorted[mid] < val)
			lo = mid + 1;
		else
			hi = mid - 1;
	}
	return (0);
}

int	normalize_stack(t_stack *a)
{
	int	*sorted;
	int	*tmp;
	int	i;

	if (a->size <= 0)
		return (1);
	sorted = malloc(sizeof(int) * a->size);
	tmp = malloc(sizeof(int) * a->size);
	if (!sorted || !tmp)
	{
		free(sorted);
		free(tmp);
		return (0);
	}
	i = -1;
	while (++i < a->size)
		sorted[i] = stk_at(a, i);
	merge_sort(sorted, tmp, 0, a->size - 1);
	i = -1;
	while (++i < a->size)
		a->arr[(a->head + i) % a->cap] = bin_search(sorted, a->size,
				stk_at(a, i));
	return (free(sorted), free(tmp), 1);
}
