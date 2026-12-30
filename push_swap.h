/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "ft_printf.h"

# define STRAT_ADAPTIVE 0
# define STRAT_SIMPLE 1
# define STRAT_MEDIUM 2
# define STRAT_COMPLEX 3

typedef struct s_element
{
	int					value;
	size_t				rank;
	struct s_element	*prev;
	struct s_element	*next;
}	t_element;

typedef struct s_stack
{
	t_element	*top;
	t_element	*bottom;
	size_t		size;
}	t_stack;

typedef struct s_statistics
{
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	pa;
	size_t	pb;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
	size_t	total;
	double	disorder;
	int		used_strategy;
}	t_statistics;

typedef struct s_input
{
	int		*arr;
	size_t	n;
	int		strategy;
	int		bench;
}	t_input;

typedef struct s_container
{
	t_stack			*a;
	t_stack			*b;
	t_statistics	*stats;
	t_input			*in;
	size_t			*ranks;
	char			**tokens;
	int				print_ops;
}	t_container;

void		init_container(t_container *c, int print_ops);
void		alloc_container(t_container *c);
void		free_container(t_container *c);
void		exit_clean(t_container *c, int code);
void		exit_error(t_container *c);

void		ft_bzero(void *s, size_t n);
void		*safe_malloc(t_container *c, size_t size);
void		safe_free(void **ptr);
void		free_str_array(char ***arr);
void		err_putstr(t_container *c, const char *s);
void		err_putsize(t_container *c, size_t n);
void		err_put_disorder(t_container *c, double disorder);
void		print_bench(t_container *c);

t_element	*create_element(t_container *c, int value, size_t rank);
void		push(t_stack *stack, t_element *element);
t_element	*pull(t_stack *stack);
void		clear_elements(t_stack *stack);
void		clear_stack(t_stack **stack);

size_t		sizeof_stack(const t_stack *stack);
void		build_stack(t_container *c, const int *arr,
				const size_t *ranks, size_t n);
int			is_sorted(const t_stack *stack);
void		emit_op(t_container *c, const char *op);

void		pa(t_container *c);
void		pb(t_container *c);
void		sa(t_container *c);
void		sb(t_container *c);
void		ss(t_container *c);
void		ra(t_container *c);
void		rb(t_container *c);
void		rr(t_container *c);
void		rra(t_container *c);
void		rrb(t_container *c);
void		rrr(t_container *c);

int			is_known_flag(const char *arg);
int			parse_flag(t_container *c, const char *arg);
int			is_space(char ch);
int			is_blank_str(const char *s, t_container *c);
size_t		count_words(const char *s);
char		**split_ws(t_container *c, const char *s);
int			parse_int(const char *s, int *out);
int			has_duplicate(const int *arr, size_t n);
void		parse_args(t_container *c, int argc, char **argv,
				int allow_flags);

void		rank_values(t_container *c);
double		ft_disorder(const t_stack *stack);
size_t		find_min_pos(const t_stack *stack);
size_t		find_max_pos(const t_stack *stack);
void		a_to_top(t_container *c, size_t pos);
void		b_to_top(t_container *c, size_t pos);
void		sort_three(t_container *c);
void		sort_five(t_container *c);
void		sort_small(t_container *c);
void		sort_simple(t_container *c);
void		sort_medium(t_container *c);
void		sort_complex(t_container *c);
void		sort_stack(t_container *c);

#endif
