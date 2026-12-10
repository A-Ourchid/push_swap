#include "ft_push_swap.h"

void sort_simple(t_stack *a, t_stack *b, t_statitics *stats)
{
    while (a->top && a->bottom)
    {
        a_to_top(a, find_min_pos(a->top), stats);
        pb(a, b, stats);
    }
    while (b->top && b->bottom)
        pa(a, b, stats);
}