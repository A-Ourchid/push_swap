/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:22 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:22 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_container	c;

	init_container(&c, 1);
	if (argc < 2)
		exit_clean(&c, 0);
	alloc_container(&c);
	parse_args(&c, argc, argv, 1);
	if (c.in->n == 0)
		exit_clean(&c, 0);
	rank_values(&c);
	build_stack(&c, c.in->arr, c.ranks, c.in->n);
	sort_stack(&c);
	print_bench(&c);
	exit_clean(&c, 0);
	return (0);
}
