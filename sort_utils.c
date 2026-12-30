/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	find_min_pos(const t_stack *stack)
{
	t_element	*cur;
	size_t		min_pos;
	int			min_val;
	size_t		i;

	if (!stack || !stack->top)
		return (0);
	min_val = stack->top->value;
	min_pos = 0;
	i = 0;
	cur = stack->top;
	while (cur)
	{
		if (cur->value < min_val)
		{
			min_val = cur->value;
			min_pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (min_pos);
}

size_t	find_max_pos(const t_stack *stack)
{
	t_element	*cur;
	size_t		max_pos;
	int			max_val;
	size_t		i;

	if (!stack || !stack->top)
		return (0);
	max_val = stack->top->value;
	max_pos = 0;
	i = 0;
	cur = stack->top;
	while (cur)
	{
		if (cur->value > max_val)
		{
			max_val = cur->value;
			max_pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (max_pos);
}

void	a_to_top(t_container *c, size_t pos)
{
	size_t	steps;

	if (!c || !c->a || c->a->size < 2 || pos >= c->a->size || pos == 0)
		return ;
	if (pos <= c->a->size / 2)
	{
		steps = pos;
		while (steps-- > 0)
			ra(c);
	}
	else
	{
		steps = c->a->size - pos;
		while (steps-- > 0)
			rra(c);
	}
}

void	b_to_top(t_container *c, size_t pos)
{
	size_t	steps;

	if (!c || !c->b || c->b->size < 2 || pos >= c->b->size || pos == 0)
		return ;
	if (pos <= c->b->size / 2)
	{
		steps = pos;
		while (steps-- > 0)
			rb(c);
	}
	else
	{
		steps = c->b->size - pos;
		while (steps-- > 0)
			rrb(c);
	}
}
