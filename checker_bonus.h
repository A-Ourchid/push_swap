/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <stdlib.h>
# include <unistd.h>
# include "ft_printf_bonus.h"
# include "get_next_line_bonus.h"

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

typedef struct s_input
{
	int		*arr;
	size_t	n;
}	t_input;

typedef struct s_container
{
	t_stack	*a;
	t_stack	*b;
	t_input	*in;
	char	**tokens;
	t_gnl	gnl;
}	t_container;

void		init_container(t_container *c);
void		alloc_container(t_container *c);
void		free_container(t_container *c);
void		exit_clean(t_container *c, int code);
void		exit_error(t_container *c);

void		ft_bzero(void *s, size_t n);
void		*safe_malloc(t_container *c, size_t size);
void		safe_free(void **ptr);
void		free_str_array(char ***arr);
void		free_gnl(t_gnl *gnl);

t_element	*create_element(t_container *c, int value, size_t rank);
void		push(t_stack *stack, t_element *element);
t_element	*pull(t_stack *stack);
void		clear_elements(t_stack *stack);
void		clear_stack(t_stack **stack);

size_t		sizeof_stack(const t_stack *stack);
void		build_stack(t_container *c, const int *arr, size_t n);
int			is_sorted(const t_stack *stack);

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

int			is_space(char ch);
int			is_blank_str(const char *s, t_container *c);
size_t		count_words(const char *s);
char		**split_ws(t_container *c, const char *s);
int			parse_int(const char *s, int *out);
int			has_duplicate(const int *arr, size_t n);
void		parse_args(t_container *c, int argc, char **argv);

#endif
