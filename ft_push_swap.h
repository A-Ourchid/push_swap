#ifndef FT_STACK_H
# define FT_STACK_H

# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>

typedef struct s_element
{
	int value;
	size_t	rank;
	struct s_element *prev;
	struct s_element *next;
} t_element;

typedef struct s_stack
{
	t_element *top;
	t_element *bottom;
} t_stack;

typedef struct s_statistics
{
	size_t sa;
	size_t sb;
	size_t ss;
	size_t pa;
	size_t pb;
	size_t ra;
	size_t rb;
	size_t rr;
	size_t rra;
	size_t rrb;
	size_t rrr;
	size_t disorder;
} t_statitics;

typedef struct s_input
{
	int	*arr;
	int	n;
	int	strategy;
	int	bench;
	int	error;
}	t_input;

t_element	*create_element(int value, size_t rank);
void		push(t_stack *stack, t_element *element);
t_element	*pull(t_stack *stack);
size_t		sizeof_stack(t_element *top);
void		clear_memory(t_stack stack);
void		display_stack(t_stack stack);
t_stack	create_stack(int *arr, size_t *rank, size_t n);

void		pa(t_stack *a, t_stack *b, t_statitics *stats);
void		pb(t_stack *a, t_stack *b, t_statitics *stats);
void		sa(t_stack *s, t_statitics *stats);
void		sb(t_stack *s, t_statitics *stats);
void		ss(t_stack *a, t_stack *b, t_statitics *stats);
void		ra(t_stack *s, t_statitics *stats);
void		rb(t_stack *s, t_statitics *stats);
void		rr(t_stack *s1, t_stack *s2, t_statitics *stats);
void		rra(t_stack *s, t_statitics *stats);
void		rrb(t_stack *s, t_statitics *stats);
void		rrr(t_stack *s1, t_stack *s2, t_statitics *stats);

// parsing
int	parse_flag(const char *arg, t_input *in);
int	parse_args(int argc, char **argv, t_input *in);
int has_duplicate(const int *arr, size_t n);
int parse_int(const char *s, size_t len, int *out);
void	print_error(void);


// disorder
double  ft_disorder(const t_stack stack);

// utils
int find_min_pos(t_element *top);
int	find_max_pos(t_element *top);
void    a_to_top(t_stack *a, size_t pos, t_statitics *stats);
void    b_to_top(t_stack *b, size_t pos, t_statitics *stats);

// strategy
void sort_simple(t_stack *a, t_stack *b, t_statitics *stats);
void    sort_medium(t_stack *a, t_stack *b, t_statitics *stats);
int	rank_values(int *arr, size_t **ranks, size_t n);
#endif
