#include "push_swap.h"

void	sort_simple(t_container *c)
{
	size_t	min_pos;

	if (!c || !c->a || is_sorted(c->a))
		return ;
	if (c->a->size == 2)
	{
		sa(c);
		return ;
	}
	while (c->a->size > 3 && !is_sorted(c->a))
	{
		min_pos = find_min_pos(c->a);
		if (min_pos == 1)
			sa(c);
		else
		{
			a_to_top(c, min_pos);
			pb(c);
		}
	}
	if (!is_sorted(c->a))
		sort_three(c);
	while (c->b->size > 0)
		pa(c);
}
