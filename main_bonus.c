/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:22 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:22 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_streq(const char *s1, const char *s2)
{
	size_t	i;

	if (!s1 || !s2)
		return (0);
	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] == '\0' && s2[i] == '\0');
}

static int	exec_rot_op(t_container *c, const char *line)
{
	if (ft_streq(line, "ra\n"))
		ra(c);
	else if (ft_streq(line, "rb\n"))
		rb(c);
	else if (ft_streq(line, "rr\n"))
		rr(c);
	else if (ft_streq(line, "rra\n"))
		rra(c);
	else if (ft_streq(line, "rrb\n"))
		rrb(c);
	else if (ft_streq(line, "rrr\n"))
		rrr(c);
	else
		return (0);
	return (1);
}

static int	exec_op(t_container *c, const char *line)
{
	if (ft_streq(line, "sa\n"))
		sa(c);
	else if (ft_streq(line, "sb\n"))
		sb(c);
	else if (ft_streq(line, "ss\n"))
		ss(c);
	else if (ft_streq(line, "pa\n"))
		pa(c);
	else if (ft_streq(line, "pb\n"))
		pb(c);
	else
		return (exec_rot_op(c, line));
	return (1);
}

static void	read_and_exec(t_container *c)
{
	while (1)
	{
		c->gnl = get_next_line_bonus(0);
		if (c->gnl.error)
			exit_error(c);
		if (!c->gnl.line)
			break ;
		if (!exec_op(c, c->gnl.line))
			exit_error(c);
		free(c->gnl.line);
		c->gnl.line = NULL;
	}
}

int	main(int argc, char **argv)
{
	t_container	c;
	int			ret;

	init_container(&c);
	if (argc < 2)
		exit_clean(&c, 0);
	alloc_container(&c);
	parse_args(&c, argc, argv);
	if (c.in->n == 0)
		exit_clean(&c, 0);
	build_stack(&c, c.in->arr, c.in->n);
	read_and_exec(&c);
	if (is_sorted(c.a) && c.b->size == 0)
		ret = ft_printf_bonus("OK\n");
	else
		ret = ft_printf_bonus("KO\n");
	if (ret == -1)
		exit_error(&c);
	exit_clean(&c, 0);
	return (0);
}
