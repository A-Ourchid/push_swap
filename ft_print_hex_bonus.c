/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/12/22 23:59:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	ft_puthex_bonus(unsigned int n, char format, int *count)
{
	char	*base;

	if (*count == -1)
		return ;
	if (format == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (n >= 16)
	{
		ft_puthex_bonus(n / 16, format, count);
		if (*count == -1)
			return ;
	}
	ft_putchar_bonus(base[n % 16], count);
}

static void	ft_putptr(unsigned long long n, int *count)
{
	if (*count == -1)
		return ;
	if (n >= 16)
	{
		ft_putptr(n / 16, count);
		if (*count == -1)
			return ;
	}
	ft_putchar_bonus("0123456789abcdef"[n % 16], count);
}

void	ft_putptr_count_bonus(void *ptr, int *count)
{
	if (*count == -1)
		return ;
	if (!ptr)
	{
		ft_putstr_bonus("(nil)", count);
		return ;
	}
	ft_putstr_bonus("0x", count);
	ft_putptr((unsigned long long)ptr, count);
}
