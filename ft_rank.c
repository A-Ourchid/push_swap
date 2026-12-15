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

int rank_values(int *arr, size_t n)
{
    int *tmp;
    size_t  i;

    if (n == 0)
        return(1);
    tmp = malloc(n * sizeof(int));
    if (!tmp)
        return (1);
    i = 0;
    while (i < n)
    {
        tmp[i] = count_smaller(arr, n, arr[i]);
        i++;
    }
    i = 0;
    while (i < n)
    {
        arr[i] = tmp[i];
        i++;
    }
    free(tmp);
    return (0);
}