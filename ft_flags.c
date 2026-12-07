#include "ft_push_swap.h"

static int	ft_strcmp(const char *a, const char *b)
{
    int i;

    i = 0;
    while (a[i] != '\0' && b[i] != '\0')
    {
        if ((a[i] - b[i]) != 0)
            return (1);
        i++;
    }
    if ((a[i] - b[i]) != 0)
        return (1);
    return (0);
}


static int  get_strategy(const char *arg)
{
    if (ft_strcmp(arg, "--adaptive") == 0)
        return (0);
    else if (ft_strcmp(arg, "--simple") == 0)
        return (1);
    else if (ft_strcmp(arg, "--medium") == 0)
        return (2);
    else if (ft_strcmp(arg, "--complex") == 0)
        return (3);
    else
        return (-1);
}

int parse_flag(const char *arg, t_input *in)
{
    int strategy;

    strategy = get_strategy(arg);
    if (strategy != -1)
    {
        if (in->strategy != -1)
            return (-1);
        in->strategy = strategy;
    }
    else if (ft_strcmp(arg, "--bench") == 0)
    {
        if (in->bench == 1)
            return (-1);
        in->bench = 1;
    }
    else
        return (0);
    return (1);
}
