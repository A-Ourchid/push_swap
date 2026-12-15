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

int	find_max_pos(t_element *top)
{
	t_element   *tmp;
    int max_pos;
    int max_value;
    int i;

    if (!top)
        return (-1);
    max_value = top->value;
    max_pos = 0;
    i = 0;
    tmp = top;
    while (tmp)
    {
        if (max_value < tmp->value)
        {
            max_value = tmp->value;
            max_pos = i;
        }
        tmp = tmp->next;
        i++;
    }
    return (max_pos);
}
