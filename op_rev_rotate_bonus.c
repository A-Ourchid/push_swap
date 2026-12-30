/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	stack_rev_rotate(t_stack *s)
{
	t_element	*last;

	if (!s || !s->top || !s->top->next || !s->bottom)
		return ;
	last = s->bottom;
	s->bottom = last->prev;
	s->bottom->next = NULL;
	last->prev = NULL;
	last->next = s->top;
	s->top->prev = last;
	s->top = last;
}

void	rra(t_container *c)
{
	if (!c || !c->a)
		return ;
	stack_rev_rotate(c->a);
}

void	rrb(t_container *c)
{
	if (!c || !c->b)
		return ;
	stack_rev_rotate(c->b);
}

void	rrr(t_container *c)
{
	if (!c)
		return ;
	stack_rev_rotate(c->a);
	stack_rev_rotate(c->b);
}
