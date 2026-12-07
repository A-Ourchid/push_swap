#include "ft_push_swap.h"

double  ft_disorder(const t_stack stack)
{
    double  total;
    double  disordered;
    t_element   *current_outer;
    t_element   *current_inner;

    total = 0.0;
    disordered = 0.0;
    current_outer = stack.top;
    while(current_outer)
    {
        current_inner = current_outer->next;
        while (current_inner)
        {
            if (current_outer->value > current_inner->value)
            {
                disordered += 1.00;
            }
            total += 1.00;
            current_inner = current_inner->next;
        }
        current_outer = current_outer->next;
    }
    return (disordered / total);
}
