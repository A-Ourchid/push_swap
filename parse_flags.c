/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	if (!s1 || !s2)
		return (1);
	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static int	get_strategy_flag(const char *arg)
{
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (STRAT_ADAPTIVE);
	if (ft_strcmp(arg, "--simple") == 0)
		return (STRAT_SIMPLE);
	if (ft_strcmp(arg, "--medium") == 0)
		return (STRAT_MEDIUM);
	if (ft_strcmp(arg, "--complex") == 0)
		return (STRAT_COMPLEX);
	return (-1);
}

int	is_known_flag(const char *arg)
{
	if (get_strategy_flag(arg) != -1)
		return (1);
	if (ft_strcmp(arg, "--bench") == 0)
		return (1);
	return (0);
}

int	parse_flag(t_container *c, const char *arg)
{
	int	strategy;

	strategy = get_strategy_flag(arg);
	if (strategy != -1)
	{
		if (c->in->strategy != -1)
			exit_error(c);
		c->in->strategy = strategy;
		return (1);
	}
	if (ft_strcmp(arg, "--bench") == 0)
	{
		if (c->in->bench != 0)
			exit_error(c);
		c->in->bench = 1;
		return (1);
	}
	return (0);
}
