/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_rotate(t_stack *s)
{
	t_element	*first;

	if (!s || !s->top || !s->top->next || !s->bottom)
		return (0);
	first = s->top;
	s->top = first->next;
	s->top->prev = NULL;
	first->next = NULL;
	first->prev = s->bottom;
	s->bottom->next = first;
	s->bottom = first;
	return (1);
}

void	ra(t_container *c)
{
	if (!c || !c->a)
		return ;
	if (!stack_rotate(c->a))
		return ;
	if (c->stats)
		c->stats->ra++;
	emit_op(c, "ra\n");
}

void	rb(t_container *c)
{
	if (!c || !c->b)
		return ;
	if (!stack_rotate(c->b))
		return ;
	if (c->stats)
		c->stats->rb++;
	emit_op(c, "rb\n");
}

void	rr(t_container *c)
{
	int	did_a;
	int	did_b;

	if (!c)
		return ;
	did_a = stack_rotate(c->a);
	did_b = stack_rotate(c->b);
	if (!did_a && !did_b)
		return ;
	if (c->stats)
		c->stats->rr++;
	emit_op(c, "rr\n");
}
