#include "ft_push_swap.h"

void static rotate_reversd(t_stack *s)
{
        t_element *bottom;

        if (!s->top || !s->top->next)
                return ;
        bottom = s->bottom;
        s->bottom = bottom->prev;
        s->bottom->next = NULL;
        bottom->prev = NULL;
        bottom->next = s->top;
        s->top->prev = bottom;
        s->top = bottom;
}

void rra(t_stack *s, t_statitics *stats)
{
        rotate_reversd(s);
        stats->rra++;
}

void rrb(t_stack *s, t_statitics *stats)
{
        rotate_reversd(s);
        stats->rrb++;
}

void rrr(t_stack *s1, t_stack *s2, t_statitics *stats)
{
        rotate_reversd(s1);
        rotate_reversd(s2);
        stats->rrr++;
}
  
