#include "push_swap.h"

void	pa(t_container *c)
{
	t_element	*elem;

	if (!c || !c->a || !c->b)
		return ;
	elem = pull(c->b);
	if (!elem)
		return ;
	push(c->a, elem);
	if (c->stats)
		c->stats->pa++;
	emit_op(c, "pa\n");
}

void	pb(t_container *c)
{
	t_element	*elem;

	if (!c || !c->a || !c->b)
		return ;
	elem = pull(c->a);
	if (!elem)
		return ;
	push(c->b, elem);
	if (c->stats)
		c->stats->pb++;
	emit_op(c, "pb\n");
}
