/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:20:29 by mfares            #+#    #+#             */
/*   Updated: 2026/12/22 23:57:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 4096
# endif

# include <stdlib.h>
# include <unistd.h>

typedef struct s_buffer
{
	char	*data;
	size_t	len;
	size_t	cap;
}	t_buffer;

typedef struct s_gnl
{
	char	*line;
	char	**stash;
	int		error;
}	t_gnl;

t_gnl	get_next_line_bonus(int fd);
size_t	gnl_strlen(const char *s);
char	*gnl_strchr(const char *s, int c);
char	*gnl_substr(const char *s, size_t start, size_t len);
char	*gnl_clean_all(t_buffer *buf, char **leftover);
int		gnl_buf_grow(t_buffer *buf, size_t min);

#endif
