#include "ft_push_swap.h"

static void rotate(t_stack *s)
{
	t_element *top;

	if (!s->top || !s->top->next)
		return ;
	top = s->top;
	s->top = top->next;
	s->top->prev = NULL;
	top->next = NULL;
	top->prev = s->bottom;
	s->bottom->next = top;
	s->bottom = top;
}

void ra(t_stack *s, t_statitics *stats)
{
	rotate(s);
	stats->ra++;
}

void rb(t_stack *s, t_statitics *stats)
{
	rotate(s);
	stats->rb++;
}

void rr(t_stack *s1, t_stack *s2, t_statitics *stats)
{
	rotate(s1);
	rotate(s2);
	stats->rr++;
}
