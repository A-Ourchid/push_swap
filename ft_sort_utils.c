#include "ft_push_swap.h"

static void ra_to_top(t_stack *s, size_t pos, t_statitics *stats, size_t size)
{
    size_t  i;

    if (size / 2 >= pos)
    {
        i = 0;
        while (i < pos)
        {
            ra(s, stats);
            i++;
        }
    }
    else
    {
        i = size - pos;
        while (i > 0)
        {
            rra(s, stats);
            i--;
        }
    }
}

static void rb_to_top(t_stack *s, size_t pos, t_statitics *stats, size_t size)
{
    size_t  i;

    if (size / 2 >= pos)
    {
        i = 0;
        while (i < pos)
        {
            rb(s, stats);
            i++;
        }
    }
    else
    {
        i = size - pos;
        while (i > 0)
        {
            rrb(s, stats);
            i--;
        }
    }
}

void    a_to_top(t_stack *a, size_t pos, t_statitics *stats)
{
    size_t  size_stack;
    
    if (pos == 0 || !a || !a->top)
        return ;
    size_stack = sizeof_stack(a->top);
    if (size_stack < 2 || pos >= size_stack)
        return ;
    ra_to_top(a, pos, stats, size_stack);
}

void    b_to_top(t_stack *b, size_t pos, t_statitics *stats)
{
    size_t  size_stack;

    if  (pos == 0 || !b || !b->top)
        return ;
    size_stack = sizeof_stack(b->top);
    if (size_stack < 2 || pos >= size_stack)
        return ;
    rb_to_top(b, pos, stats, size_stack);
}