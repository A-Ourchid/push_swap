/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/12/22 23:59:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static void	ft_putnbr(long nb, int *count)
{
	if (*count == -1)
		return ;
	if (nb >= 10)
	{
		ft_putnbr(nb / 10, count);
		if (*count == -1)
			return ;
	}
	ft_putchar_bonus((char)((nb % 10) + '0'), count);
}

void	ft_putnbr_count_bonus(int n, int *count)
{
	long	nb;

	if (*count == -1)
		return ;
	nb = n;
	if (nb < 0)
	{
		ft_putchar_bonus('-', count);
		if (*count == -1)
			return ;
		nb = -nb;
	}
	ft_putnbr(nb, count);
}

void	ft_putunsigned_count_bonus(unsigned int n, int *count)
{
	if (*count == -1)
		return ;
	if (n >= 10)
	{
		ft_putunsigned_count_bonus(n / 10, count);
		if (*count == -1)
			return ;
	}
	ft_putchar_bonus((char)((n % 10) + '0'), count);
}
