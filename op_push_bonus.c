#include "checker_bonus.h"

void	pa(t_container *c)
{
	t_element	*elem;

	if (!c || !c->a || !c->b)
		return ;
	elem = pull(c->b);
	if (!elem)
		return ;
	push(c->a, elem);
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
}
