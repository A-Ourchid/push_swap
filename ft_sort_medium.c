#include "ft_push_swap.h"

static void medium_pull_back(t_stack *a, t_stack *b, t_statitics *stats)
{
    while (b->top && b->bottom)
    {
        b_to_top(b, find_max_pos(b->top), stats);
        pa(a, b, stats);
    }
}

static void medium_push_chunks(t_stack *a, t_stack *b, t_statitics *stats, size_t chunk)
{
    int  end_chunk;
    int  start_chunk;
    int  scan_count;


    start_chunk = 0;
    while (a->top)
    {
        end_chunk = start_chunk + chunk;
        scan_count = sizeof_stack(a->top);
        while (scan_count > 0)
        {
            if (a->top->value >= start_chunk && a->top->value < end_chunk)
            {
                pb(a, b, stats);
                rb(b, stats);
            }
            else
                ra(a, stats);
            scan_count--;
        }
        start_chunk = end_chunk;
    }
}

void    sort_medium(t_stack *a, t_stack *b, t_statitics *stats)
{
    int  scan_count;
    int  sqr;
    int  chunk_size;

    scan_count = sizeof_stack(a->top);
    sqr = 0;
    while (sqr * sqr <= scan_count)
        sqr++;
    chunk_size = sqr - 1;
    medium_push_chunks(a, b, stats, chunk_size);
    medium_pull_back(a, b, stats);
}