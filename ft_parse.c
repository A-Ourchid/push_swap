#include "ft_push_swap.h"

void	print_error(void)
{
	write(2, "Error\n", 6);
}

int parse_int(const char *s, size_t len, int *out)
{
    size_t  i;
    long num;
    int sig;

    i = 0;
    num = 0;
    sig = 1;
    if (i < len && (s[i] == '-' || s[i] == '+'))
    {
        if (s[i] == '-')
            sig = -1;
        i++;
    }
    if (i == len)
        return (1);
    while (i < len && s[i] >= '0' && s[i] <= '9' && num <= 2147483648)
        num = (num * 10) + (s[i++] - '0');
    if (i != len || num * sig > 2147483647 || num * sig < -2147483648)
        return (1);
    *out = (int)(num * sig);
    return (0); 
}

int has_duplicate(const int *arr, size_t n)
{
    size_t  i;
    size_t  j;

    i = 0;
    while (i < n)
    {
        j = i + 1;
        while (j < n)
        {
            if (arr[j] == arr[i])
                return (1);
            j++;
        }
        i++;
    }
    return (0);
}
