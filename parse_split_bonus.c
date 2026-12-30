/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_split_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	is_space(char ch)
{
	if (ch == ' ' || (ch >= '\t' && ch <= '\r'))
		return (1);
	return (0);
}

int	is_blank_str(const char *s, t_container *c)
{
	size_t	i;

	if (!s)
		exit_error(c);
	i = 0;
	while (s[i])
	{
		if (!is_space(s[i]))
			return (0);
		i++;
	}
	exit_error(c);
	return (1);
}

size_t	count_words(const char *s)
{
	size_t	i;
	size_t	count;

	if (!s)
		return (0);
	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && is_space(s[i]))
			i++;
		if (!s[i])
			break ;
		count++;
		while (s[i] && !is_space(s[i]))
			i++;
	}
	return (count);
}

static char	*dup_word(t_container *c, const char *s, size_t len)
{
	char	*word;
	size_t	i;

	word = safe_malloc(c, len + 1);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**split_ws(t_container *c, const char *s)
{
	size_t	i;
	size_t	start;
	size_t	idx;

	c->tokens = safe_malloc(c, (count_words(s) + 1) * sizeof(char *));
	i = 0;
	idx = 0;
	while (s[i])
	{
		while (s[i] && is_space(s[i]))
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && !is_space(s[i]))
			i++;
		c->tokens[idx] = dup_word(c, s + start, i - start);
		idx++;
	}
	return (c->tokens);
}
