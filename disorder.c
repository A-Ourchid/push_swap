/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:22 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:22 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(const t_stack *stack)
{
	t_element	*outer;
	t_element	*inner;
	size_t		mistakes;
	size_t		total_pairs;

	if (!stack || stack->size <= 1)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	outer = stack->top;
	while (outer)
	{
		inner = outer->next;
		while (inner)
		{
			total_pairs++;
			if (outer->value > inner->value)
				mistakes++;
			inner = inner->next;
		}
		outer = outer->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)total_pairs);
}
