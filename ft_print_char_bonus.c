/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/12/22 23:59:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	ft_putchar_bonus(char c, int *count)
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

void	ft_putstr_bonus(const char *s, int *count)
{
	if (*count == -1)
		return ;
	if (!s)
	{
		ft_putstr_bonus("(null)", count);
		return ;
	}
	while (*s && *count != -1)
	{
		ft_putchar_bonus(*s, count);
		s++;
	}
}
