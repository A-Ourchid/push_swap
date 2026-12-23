/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/11/25 17:15:52 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
	ft_putchar((char)((nb % 10) + '0'), count);
}

void	ft_putnbr_count(int n, int *count)
{
	long	nb;

	if (*count == -1)
		return ;
	nb = n;
	if (nb < 0)
	{
		ft_putchar('-', count);
		if (*count == -1)
			return ;
		nb = -nb;
	}
	ft_putnbr(nb, count);
}

void	ft_putunsigned_count(unsigned int n, int *count)
{
	if (*count == -1)
		return ;
	if (n >= 10)
	{
		ft_putunsigned_count(n / 10, count);
		if (*count == -1)
			return ;
	}
	ft_putchar((char)((n % 10) + '0'), count);
}
