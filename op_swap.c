/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_swap(t_stack *s)
{
	t_element	*e1;
	t_element	*e2;
	t_element	*e3;

	if (!s || !s->top || !s->top->next)
		return (0);
	e1 = s->top;
	e2 = e1->next;
	e3 = e2->next;
	e1->next = e3;
	if (e3)
		e3->prev = e1;
	else
		s->bottom = e1;
	e2->next = e1;
	e2->prev = NULL;
	e1->prev = e2;
	s->top = e2;
	return (1);
}

void	sa(t_container *c)
{
	if (!c || !c->a)
		return ;
	if (!stack_swap(c->a))
		return ;
	if (c->stats)
		c->stats->sa++;
	emit_op(c, "sa\n");
}

void	sb(t_container *c)
{
	if (!c || !c->b)
		return ;
	if (!stack_swap(c->b))
		return ;
	if (c->stats)
		c->stats->sb++;
	emit_op(c, "sb\n");
}

void	ss(t_container *c)
{
	int	did_a;
	int	did_b;

	if (!c)
		return ;
	did_a = stack_swap(c->a);
	did_b = stack_swap(c->b);
	if (!did_a && !did_b)
		return ;
	if (c->stats)
		c->stats->ss++;
	emit_op(c, "ss\n");
}
