/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_core_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

t_element	*create_element(t_container *c, int value, size_t rank)
{
	t_element	*element;

	element = safe_malloc(c, sizeof(*element));
	element->value = value;
	element->rank = rank;
	element->prev = NULL;
	element->next = NULL;
	return (element);
}

void	push(t_stack *stack, t_element *element)
{
	if (!stack || !element)
		return ;
	element->prev = NULL;
	element->next = stack->top;
	if (stack->top)
		stack->top->prev = element;
	else
		stack->bottom = element;
	stack->top = element;
	stack->size++;
}

t_element	*pull(t_stack *stack)
{
	t_element	*pulled;

	if (!stack || !stack->top)
		return (NULL);
	pulled = stack->top;
	stack->top = pulled->next;
	if (stack->top)
		stack->top->prev = NULL;
	else
		stack->bottom = NULL;
	pulled->next = NULL;
	pulled->prev = NULL;
	stack->size--;
	return (pulled);
}

void	clear_elements(t_stack *stack)
{
	t_element	*current;
	t_element	*next;

	if (!stack)
		return ;
	current = stack->top;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
}

void	clear_stack(t_stack **stack)
{
	if (!stack || !*stack)
		return ;
	clear_elements(*stack);
	free(*stack);
	*stack = NULL;
}
