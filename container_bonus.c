/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   container_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:22 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:22 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	init_container(t_container *c)
{
	if (!c)
		return ;
	c->a = NULL;
	c->b = NULL;
	c->in = NULL;
	c->tokens = NULL;
	c->gnl.line = NULL;
	c->gnl.stash = NULL;
	c->gnl.error = 0;
}

void	alloc_container(t_container *c)
{
	if (!c)
		exit_error(NULL);
	c->a = safe_malloc(c, sizeof(t_stack));
	c->b = safe_malloc(c, sizeof(t_stack));
	c->in = safe_malloc(c, sizeof(t_input));
}

void	free_container(t_container *c)
{
	if (!c)
		return ;
	clear_stack(&c->a);
	clear_stack(&c->b);
	if (c->in)
	{
		free(c->in->arr);
		c->in->arr = NULL;
		free(c->in);
		c->in = NULL;
	}
	free_str_array(&c->tokens);
	free_gnl(&c->gnl);
}

void	exit_clean(t_container *c, int code)
{
	free_container(c);
	exit(code);
}

void	exit_error(t_container *c)
{
	ssize_t	ret;

	ret = write(2, "Error\n", 6);
	(void)ret;
	free_container(c);
	exit(1);
}
