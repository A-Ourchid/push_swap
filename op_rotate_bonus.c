/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	stack_rotate(t_stack *s)
{
	t_element	*first;

	if (!s || !s->top || !s->top->next || !s->bottom)
		return ;
	first = s->top;
	s->top = first->next;
	s->top->prev = NULL;
	first->next = NULL;
	first->prev = s->bottom;
	s->bottom->next = first;
	s->bottom = first;
}

void	ra(t_container *c)
{
	if (!c || !c->a)
		return ;
	stack_rotate(c->a);
}

void	rb(t_container *c)
{
	if (!c || !c->b)
		return ;
	stack_rotate(c->b);
}

void	rr(t_container *c)
{
	if (!c)
		return ;
	stack_rotate(c->a);
	stack_rotate(c->b);
}
