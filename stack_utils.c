/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	sizeof_stack(const t_stack *stack)
{
	if (!stack)
		return (0);
	return (stack->size);
}

void	build_stack(t_container *c, const int *arr,
			const size_t *ranks, size_t n)
{
	size_t		i;
	size_t		rank;
	t_element	*elem;

	if (!c || !c->a || (n > 0 && !arr))
		exit_error(c);
	clear_elements(c->a); // 3lash t3iytat 3liha hna
	i = n;
	while (i > 0)
	{
		rank = 0;
		if (ranks)
			rank = ranks[i - 1];
		elem = create_element(c, arr[i - 1], rank);
		push(c->a, elem);
		i--;
	}
}

int	is_sorted(const t_stack *stack)
{
	t_element	*cur;

	if (!stack || stack->size <= 1)
		return (1);
	cur = stack->top;
	while (cur && cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

void	emit_op(t_container *c, const char *op)
{
	if (!c)
		return ;
	if (c->stats)
		c->stats->total++;
	if (c->print_ops && op)
	{
		if (ft_printf("%s", op) == -1)
			exit_error(c);
	}
}
