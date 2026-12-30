/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_rev_rotate(t_stack *s)
{
	t_element	*last;

	if (!s || !s->top || !s->top->next || !s->bottom)
		return (0);
	last = s->bottom;
	s->bottom = last->prev;
	s->bottom->next = NULL;
	last->prev = NULL;
	last->next = s->top;
	s->top->prev = last;
	s->top = last;
	return (1);
}

void	rra(t_container *c)
{
	if (!c || !c->a)
		return ;
	if (!stack_rev_rotate(c->a))
		return ;
	if (c->stats)
		c->stats->rra++;
	emit_op(c, "rra\n");
}

void	rrb(t_container *c)
{
	if (!c || !c->b)
		return ;
	if (!stack_rev_rotate(c->b))
		return ;
	if (c->stats)
		c->stats->rrb++;
	emit_op(c, "rrb\n");
}

void	rrr(t_container *c)
{
	int	did_a;
	int	did_b;

	if (!c)
		return ;
	did_a = stack_rev_rotate(c->a);
	did_b = stack_rev_rotate(c->b);
	if (!did_a && !did_b)
		return ;
	if (c->stats)
		c->stats->rrr++;
	emit_op(c, "rrr\n");
}
