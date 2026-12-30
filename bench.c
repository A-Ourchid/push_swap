/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:22 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:22 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const char	*strategy_name(int strategy)
{
	if (strategy == STRAT_SIMPLE)
		return ("Simple");
	if (strategy == STRAT_MEDIUM)
		return ("Medium");
	if (strategy == STRAT_COMPLEX)
		return ("Complex");
	return ("Adaptive");
}

static const char	*complexity_name(int used_strategy)
{
	if (used_strategy == STRAT_SIMPLE)
		return ("O(n^2)");
	if (used_strategy == STRAT_MEDIUM)
		return ("O(n√n)");
	return ("O(n log n)");
}

static void	err_put_op(t_container *c, const char *label, size_t count)
{
	err_putstr(c, label);
	err_putsize(c, count);
}

static void	print_bench_ops(t_container *c)
{
	err_put_op(c, "[bench] sa: ", c->stats->sa);
	err_put_op(c, " sb: ", c->stats->sb);
	err_put_op(c, " ss: ", c->stats->ss);
	err_put_op(c, " pa: ", c->stats->pa);
	err_put_op(c, " pb: ", c->stats->pb);
	err_putstr(c, "\n");
	err_put_op(c, "[bench] ra: ", c->stats->ra);
	err_put_op(c, " rb: ", c->stats->rb);
	err_put_op(c, " rr: ", c->stats->rr);
	err_put_op(c, " rra: ", c->stats->rra);
	err_put_op(c, " rrb: ", c->stats->rrb);
	err_put_op(c, " rrr: ", c->stats->rrr);
	err_putstr(c, "\n");
}

void	print_bench(t_container *c)
{
	if (!c || !c->in || !c->stats || !c->in->bench)
		return ;
	err_putstr(c, "[bench] disorder: ");
	err_put_disorder(c, c->stats->disorder);
	err_putstr(c, "[bench] strategy: ");
	err_putstr(c, strategy_name(c->in->strategy));
	err_putstr(c, " / ");
	err_putstr(c, complexity_name(c->stats->used_strategy));
	err_putstr(c, "\n");
	err_put_op(c, "[bench] total_ops: ", c->stats->total);
	err_putstr(c, "\n");
	print_bench_ops(c);
}
