/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:20:18 by mfares            #+#    #+#             */
/*   Updated: 2026/12/22 23:57:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	gnl_strlen(const char *s)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*gnl_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (NULL);
}

char	*gnl_substr(const char *s, size_t start, size_t len)
{
	char	*sub;
	size_t	i;

	if (!s)
		return (NULL);
	sub = malloc(len + 1);
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

char	*gnl_clean_all(t_buffer *buf, char **leftover)
{
	if (buf && buf->data)
	{
		free(buf->data);
		buf->data = NULL;
	}
	if (leftover && *leftover)
	{
		free(*leftover);
		*leftover = NULL;
	}
	return (NULL);
}

int	gnl_buf_grow(t_buffer *buf, size_t min)
{
	char	*new_data;
	size_t	new_cap;
	size_t	i;

	new_cap = buf->cap * 2;
	if (new_cap < min)
		new_cap = min;
	new_data = malloc(new_cap);
	if (!new_data)
		return (0);
	i = 0;
	while (i < buf->len)
	{
		new_data[i] = buf->data[i];
		i++;
	}
	new_data[i] = '\0';
	free(buf->data);
	buf->data = new_data;
	buf->cap = new_cap;
	return (1);
}
