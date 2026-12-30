/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   err_io.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:22 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:22 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	err_putstr(t_container *c, const char *s)
{
	size_t	len;
	ssize_t	ret;

	if (!s)
		return ;
	len = 0;
	while (s[len])
		len++;
	if (len == 0)
		return ;
	ret = write(2, s, len);
	if (ret < 0 || (size_t)ret != len)
		exit_clean(c, 1);
}

void	err_putsize(t_container *c, size_t n)
{
	char	ch;

	if (n >= 10)
		err_putsize(c, n / 10);
	ch = (char)((n % 10) + '0');
	if (write(2, &ch, 1) != 1)
		exit_clean(c, 1);
}

void	err_put_disorder(t_container *c, double disorder)
{
	long	scaled;
	long	frac;

	if (disorder < 0.0)
		disorder = 0.0;
	if (disorder > 1.0)
		disorder = 1.0;
	scaled = (long)(disorder * 10000.0 + 0.5);
	if (scaled > 10000)
		scaled = 10000;
	err_putsize(c, (size_t)(scaled / 100));
	err_putstr(c, ".");
	frac = scaled % 100;
	if (frac < 10)
		err_putstr(c, "0");
	err_putsize(c, (size_t)frac);
	err_putstr(c, "%\n");
}
