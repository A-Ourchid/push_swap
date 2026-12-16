#include "ft_push_swap.h"

static int  count_smaller(int *arr, size_t n, int val)
{
    size_t  j;
    size_t  big;

    j = 0;
    big = 0;
    while (j < n)
    {
        if (arr[j] < val)
            big++;
        j++;
    }
    return (big);
}

int rank_values(int *arr, size_t **ranks, size_t n)
{
    size_t *rank;
    size_t  i;

    if (n == 0)
        return(1);
    rank = malloc(n * sizeof(size_t));
    if (!rank)
        return (1);
    i = 0;
    while (i < n)
    {
        rank[i] = count_smaller(arr, n, arr[i]);
        i++;
    }
    *ranks = rank;
    return (0);
}