/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	get_max_bits(size_t n)
{
	size_t	max_rank;
	size_t	bits;

	if (n <= 1)
		return (0);
	max_rank = n - 1;
	bits = 0;
	while ((max_rank >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_container *c, size_t bit)
{
	size_t	count;

	count = c->a->size;
	while (count > 0)
	{
		if (((c->a->top->rank >> bit) & 1) == 0)
			pb(c);
		else
			ra(c);
		count--;
	}
	while (c->b->size > 0)
		pa(c);
}

void	sort_complex(t_container *c)
{
	size_t	max_bits;
	size_t	bit;

	if (!c || !c->a || is_sorted(c->a))
		return ;
	if (c->a->size <= 5)
	{
		sort_small(c);
		return ;
	}
	max_bits = get_max_bits(c->a->size);
	bit = 0;
	while (bit < max_bits && !is_sorted(c->a))
	{
		radix_pass(c, bit);
		bit++;
	}
}
