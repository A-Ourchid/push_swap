#include "push_swap.h"

static void	sort_adaptive(t_container *c)
{
	if (c->stats->disorder < 0.2)
	{
		c->stats->used_strategy = STRAT_SIMPLE;
		sort_simple(c);
	}
	else if (c->stats->disorder < 0.5)
	{
		c->stats->used_strategy = STRAT_MEDIUM;
		sort_medium(c);
	}
	else
	{
		c->stats->used_strategy = STRAT_COMPLEX;
		sort_complex(c);
	}
}

void	sort_stack(t_container *c)
{
	if (!c || !c->a || !c->in || !c->stats)
		return ;
	c->stats->disorder = ft_disorder(c->a);
	if (c->in->strategy == STRAT_SIMPLE)
	{
		c->stats->used_strategy = STRAT_SIMPLE;
		sort_simple(c);
	}
	else if (c->in->strategy == STRAT_MEDIUM)
	{
		c->stats->used_strategy = STRAT_MEDIUM;
		sort_medium(c);
	}
	else if (c->in->strategy == STRAT_COMPLEX)
	{
		c->stats->used_strategy = STRAT_COMPLEX;
		sort_complex(c);
	}
	else
		sort_adaptive(c);
}
