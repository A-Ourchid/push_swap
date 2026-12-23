/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/11/25 19:48:06 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar(char c, int *count)
{
	if (*count == -1)
		return ;
	if (write(1, &c, 1) != 1)
	{
		*count = -1;
		return ;
	}
	(*count)++;
}

void	ft_putstr(const char *s, int *count)
{
	if (*count == -1)
		return ;
	if (!s)
	{
		ft_putstr("(null)", count);
		return ;
	}
	while (*s && *count != -1)
	{
		ft_putchar(*s, count);
		s++;
	}
}
