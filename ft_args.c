#include "ft_push_swap.h"

static size_t	process_tokens(const char *s, int *arr, int *error)
{
    size_t  count;
    size_t  start;
    size_t  i;

    i = 0;
    count = 0;
    while (s[i] != '\0')
    {
        while (s[i] == ' ')
            i++;
        if (s[i] == '\0')
            break;
        start = i;
        while (s[i] != '\0' && s[i] != ' ')
            i++;
        if (arr && parse_int(s + start, i - start, &arr[count]) == 1)
        {
            *error = 1;
            return (0);
        }
        count++;
    }
    return (count);
}

static int	count_args(int argc, char **argv, t_input *in)
{
    int	i;
	int	res;
	int	total;
	int	count;

    total = 0;
    i = 1;
    while (i < argc)
    {
        res = parse_flag(argv[i], in);
        if (res == -1)
            return (-1);
        if (res == 1)
        {
            i++;
            continue ;
        }
        count = process_tokens(argv[i], NULL, &in->error);
        if (count == 0)
            return (-1);
        total += count;
        i++;
    }
    return (total);
}

static int	fill_args(int argc, char **argv, t_input *in)
{
    int		i;
	t_input tmp;
    int     n;

    i = 1;
    n = 0;
    while (i < argc && in->error == 0)
    {
        tmp.strategy = -1;
        tmp.bench = 0;
        if (parse_flag(argv[i], &tmp) == 0)
            n += process_tokens(argv[i], in->arr + n, &in->error);
        i++;
    }
    in->n = n;
    return (in->error);
}

int parse_args(int argc, char **argv, t_input *in)
{
    int	n;

    in->arr = NULL;
    in->strategy = -1;
    in->bench = 0;
    in->error = 0;
    n = count_args(argc, argv, in);
    if (in->strategy == -1)
        in->strategy = 0;
    if (n <= 0)
        return (n);
    in->arr = malloc(n * sizeof(int));
    if (!in->arr)
        return (-1);
    if (fill_args(argc, argv, in) == 1 || has_duplicate(in->arr, n) == 1)
    {
        free(in->arr);
        in->arr = NULL;
        return (-1);
    }
    return (n);
}