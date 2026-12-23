#include "push_swap.h"

void	init_container(t_container *c, int print_ops)
{
	if (!c)
		return ;
	c->a = NULL;
	c->b = NULL;
	c->stats = NULL;
	c->in = NULL;
	c->ranks = NULL;
	c->tokens = NULL;
	c->print_ops = print_ops;
}

void	alloc_container(t_container *c)
{
	if (!c)
		exit_error(NULL);
	c->a = safe_malloc(c, sizeof(t_stack));
	c->b = safe_malloc(c, sizeof(t_stack));
	c->stats = safe_malloc(c, sizeof(t_statistics));
	c->in = safe_malloc(c, sizeof(t_input));
}

void	free_container(t_container *c)
{
	if (!c)
		return ;
	clear_stack(&c->a);
	clear_stack(&c->b);
	if (c->stats)
	{
		free(c->stats);
		c->stats = NULL;
	}
	if (c->in)
	{
		free(c->in->arr);
		c->in->arr = NULL;
		free(c->in);
		c->in = NULL;
	}
	if (c->ranks)
	{
		free(c->ranks);
		c->ranks = NULL;
	}
	free_str_array(&c->tokens);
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
