/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:20:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/22 23:57:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static int	init_buffer(t_buffer *buf, char **leftover)
{
	size_t	capacity;

	buf->data = NULL;
	buf->len = 0;
	buf->cap = 0;
	if (*leftover)
	{
		buf->data = *leftover;
		buf->len = gnl_strlen(*leftover);
		buf->cap = buf->len + 1;
		*leftover = NULL;
		return (1);
	}
	capacity = (size_t)BUFFER_SIZE + 1;
	if (capacity < 64)
		capacity = 64;
	buf->data = malloc(capacity);
	if (!buf->data)
		return (0);
	buf->data[0] = '\0';
	buf->cap = capacity;
	return (1);
}

static int	ft_read_to_buffer(int fd, t_buffer *buf)
{
	ssize_t	bytes;

	if (gnl_strchr(buf->data, '\n'))
		return (0);
	while (1)
	{
		if (buf->len + BUFFER_SIZE >= buf->cap)
		{
			if (!gnl_buf_grow(buf, buf->len + BUFFER_SIZE + 1))
				return (-1);
		}
		bytes = read(fd, buf->data + buf->len, BUFFER_SIZE);
		if (bytes < 0)
			return (-1);
		if (bytes == 0)
			break ;
		buf->len += bytes;
		buf->data[buf->len] = '\0';
		if (gnl_strchr(buf->data + buf->len - bytes, '\n'))
			break ;
	}
	return (0);
}

static char	*ft_extract_line(t_buffer *buf, char **leftover)
{
	char	*line;
	size_t	len;

	len = 0;
	while (len < buf->len && buf->data[len] != '\n')
		len++;
	if (len < buf->len && buf->data[len] == '\n')
		len++;
	line = gnl_substr(buf->data, 0, len);
	if (!line)
		return (gnl_clean_all(buf, leftover));
	if (buf->len > len)
	{
		*leftover = gnl_substr(buf->data, len, buf->len - len);
		if (!*leftover)
		{
			free(line);
			return (gnl_clean_all(buf, leftover));
		}
	}
	gnl_clean_all(buf, NULL);
	return (line);
}

static t_gnl	gnl_fail(t_buffer *buf, char **leftover, int error)
{
	t_gnl	res;

	gnl_clean_all(buf, leftover);
	res.line = NULL;
	res.stash = leftover;
	res.error = error;
	return (res);
}

t_gnl	get_next_line_bonus(int fd)
{
	static char	*leftover;
	t_buffer	buf;
	t_gnl		res;

	buf.data = NULL;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (gnl_fail(NULL, &leftover, 1));
	if (!init_buffer(&buf, &leftover))
		return (gnl_fail(&buf, &leftover, 1));
	if (ft_read_to_buffer(fd, &buf) < 0)
		return (gnl_fail(&buf, &leftover, 1));
	if (buf.len == 0)
		return (gnl_fail(&buf, &leftover, 0));
	res.line = ft_extract_line(&buf, &leftover);
	if (!res.line)
		return (gnl_fail(NULL, &leftover, 1));
	res.stash = &leftover;
	res.error = 0;
	return (res);
}
