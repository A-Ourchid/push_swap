#include "ft_push_swap.h"

int find_min_pos(t_element *top)
{
    t_element *tmp;
    int min_pos;
    int min_value;
    int i;

    if (!top)
        return (-1);
    min_value = top->value;
    min_pos = 0;
    i = 0;
    tmp = top;
    while (tmp)
    {
        if (min_value > tmp->value)
        {
            min_value = tmp->value;
            min_pos = i;
        }
        tmp = tmp->next;
        i++;
    }
    return (min_pos);
}

void    a_to_top(t_stack *a, size_t pos, t_statitics *stats)
{
    size_t  size_stack;
    size_t  i;

    if (pos == 0 || !a || !a->top)
        return ;
    size_stack = sizeof_stack(a->top);
    if (size_stack < 2 || pos >= size_stack)
        return ;
    if (size_stack / 2 >= pos)
    {
        i = 0;
        while (i < pos)
        {
            ra(a, stats);
            i++;
        }
    }
    else
    {
        i = size_stack - pos;
        while (i > 0)
        {
            rra(a, stats);
            i--;
        }
    }
}