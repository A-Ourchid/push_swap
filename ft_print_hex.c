/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/11/25 19:48:13 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex(unsigned int n, char format, int *count)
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
		ft_puthex(n / 16, format, count);
		if (*count == -1)
			return ;
	}
	ft_putchar(base[n % 16], count);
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
	ft_putchar("0123456789abcdef"[n % 16], count);
}

void	ft_putptr_count(void *ptr, int *count)
{
	if (*count == -1)
		return ;
	if (!ptr)
	{
		ft_putstr("(nil)", count);
		return ;
	}
	ft_putstr("0x", count);
	ft_putptr((unsigned long long)ptr, count);
}
