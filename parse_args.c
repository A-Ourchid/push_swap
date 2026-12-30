/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_all_numbers(t_container *c, int argc,
					char **argv, int allow_flags)
{
	int		i;
	size_t	total;

	total = 0;
	i = 1;
	while (i < argc)
	{
		if (!is_blank_str(argv[i], c))
		{
			if (!(allow_flags && parse_flag(c, argv[i])))
				total += count_words(argv[i]);
		}
		i++;
	}
	return (total);
}

static void	parse_arg_tokens(t_container *c, const char *arg, size_t *idx)
{
	size_t	j;
	int		val;

	split_ws(c, arg);
	j = 0;
	while (c->tokens[j])
	{
		if (!parse_int(c->tokens[j], &val))
			exit_error(c);
		c->in->arr[*idx] = val;
		(*idx)++;
		j++;
	}
	free_str_array(&c->tokens);
}

static void	fill_numbers(t_container *c, int argc,
					char **argv, int allow_flags)
{
	int		i;
	size_t	idx;

	i = 1;
	idx = 0;
	while (i < argc)
	{
		if (!is_blank_str(argv[i], c))
		{
			if (!(allow_flags && is_known_flag(argv[i])))
				parse_arg_tokens(c, argv[i], &idx);
		}
		i++;
	}
}

void	parse_args(t_container *c, int argc, char **argv, int allow_flags)
{
	if (!c || !c->in || !argv)
		exit_error(c);
	c->in->strategy = -1;
	c->in->bench = 0;
	c->in->n = 0;
	c->in->arr = NULL;
	c->in->n = count_all_numbers(c, argc, argv, allow_flags);
	if (c->in->strategy == -1)
		c->in->strategy = STRAT_ADAPTIVE;
	if (c->in->n == 0)
		return ;
	c->in->arr = safe_malloc(c, c->in->n * sizeof(int));
	fill_numbers(c, argc, argv, allow_flags);
	if (has_duplicate(c->in->arr, c->in->n))
		exit_error(c);
}
