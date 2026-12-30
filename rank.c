/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_smaller(const int *arr, size_t n, int val)
{
	size_t	j;
	size_t	smaller;

	j = 0;
	smaller = 0;
	while (j < n)
	{
		if (arr[j] < val)
			smaller++;
		j++;
	}
	return (smaller);
}

void	rank_values(t_container *c)
{
	size_t	i;

	if (!c || !c->in || c->in->n == 0)
		return ;
	c->ranks = safe_malloc(c, c->in->n * sizeof(size_t));
	i = 0;
	while (i < c->in->n)
	{
		c->ranks[i] = count_smaller(c->in->arr, c->in->n, c->in->arr[i]);
		i++;
	}
}
