/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	stack_swap(t_stack *s)
{
	t_element	*e1;
	t_element	*e2;
	t_element	*e3;

	if (!s || !s->top || !s->top->next)
		return ;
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
}

void	sa(t_container *c)
{
	if (!c || !c->a)
		return ;
	stack_swap(c->a);
}

void	sb(t_container *c)
{
	if (!c || !c->b)
		return ;
	stack_swap(c->b);
}

void	ss(t_container *c)
{
	if (!c)
		return ;
	stack_swap(c->a);
	stack_swap(c->b);
}
