/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_container *c)
{
	int	x;
	int	y;
	int	z;

	if (!c || !c->a || c->a->size != 3 || is_sorted(c->a))
		return ;
	x = c->a->top->value;
	y = c->a->top->next->value;
	z = c->a->bottom->value;
	if (x > y && x > z)
		ra(c);
	else if (y > x && y > z)
		rra(c);
	if (c->a->top->value > c->a->top->next->value)
		sa(c);
}

void	sort_five(t_container *c)
{
	size_t	min_pos;

	if (!c || !c->a || c->a->size < 4 || c->a->size > 5)
		return ;
	while (c->a->size > 3 && !is_sorted(c->a))
	{
		min_pos = find_min_pos(c->a);
		a_to_top(c, min_pos);
		pb(c);
	}
	if (!is_sorted(c->a))
		sort_three(c);
	while (c->b->size > 0)
		pa(c);
}

void	sort_small(t_container *c)
{
	if (!c || !c->a || is_sorted(c->a))
		return ;
	if (c->a->size == 2)
		sa(c);
	else if (c->a->size == 3)
		sort_three(c);
	else if (c->a->size <= 5)
		sort_five(c);
}
