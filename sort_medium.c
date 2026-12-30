/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_isqrt(size_t n)
{
	size_t	r;

	r = 0;
	while ((r + 1) * (r + 1) <= n)
		r++;
	return (r);
}

static void	medium_push_chunks(t_container *c, size_t range)
{
	size_t	i;

	i = 0;
	while (c->a->size > 0)
	{
		if (c->a->top->rank <= i)
		{
			pb(c);
			rb(c);
			i++;
		}
		else if (c->a->top->rank <= i + range)
		{
			pb(c);
			i++;
		}
		else
			ra(c);
	}
}

static void	medium_pull_back(t_container *c)
{
	while (c->b->size > 0)
	{
		b_to_top(c, find_max_pos(c->b));
		pa(c);
	}
}

void	sort_medium(t_container *c)
{
	size_t	range;

	if (!c || !c->a || is_sorted(c->a))
		return ;
	if (c->a->size <= 5)
	{
		sort_small(c);
		return ;
	}
	range = ft_isqrt(c->a->size) * 3 / 2;
	if (range == 0)
		range = 1;
	medium_push_chunks(c, range);
	medium_pull_back(c);
}
