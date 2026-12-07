#include "ft_push_swap.h"
void pb(t_stack *a, t_stack *b, t_statitics *stats)
{
	t_element *e;

	e = pull(a);
	if (!e)
		return ;
	push(b, e);
	stats->pb++;
}

void pa(t_stack *a, t_stack *b, t_statitics *stats)
{
	t_element *e;

	e = pull(b);
	if (!e)
		return ;
	push(a, e);
	stats->pa++;
}

static void gs(t_stack *s)
{
	t_element *e1;
	t_element *e2;
	t_element *e3;

	if (!s->top || !s->top->next)
		return ;
	e1 = s->top;
	e2 = e1->next;
	e3 = e2->next;

	e1->next = e3;
	if (e3)
		e3->prev = e1;
	else
		s->bottom = e1;
	e2->next = e1;
	e2->prev = NULL;
	e1->prev = e2;
	s->top = e2;
}

void sa(t_stack *s, t_statitics *stats)
{
	gs(s);
	stats->sa++;
}

void sb(t_stack *s, t_statitics *stats)
{
	gs(s);
	stats->sb++;
}


void ss(t_stack *a, t_stack *b, t_statitics *stats)
{
	gs(a);
	gs(b);
	stats->ss++;
}

