/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/12/22 23:59:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static void	ft_router(char specifier, va_list *ap, int *count)
{
	if (specifier == 'c')
		ft_putchar_bonus((char)va_arg(*ap, int), count);
	else if (specifier == 's')
		ft_putstr_bonus(va_arg(*ap, char *), count);
	else if (specifier == 'p')
		ft_putptr_count_bonus(va_arg(*ap, void *), count);
	else if (specifier == 'd' || specifier == 'i')
		ft_putnbr_count_bonus(va_arg(*ap, int), count);
	else if (specifier == 'u')
		ft_putunsigned_count_bonus(va_arg(*ap, unsigned int), count);
	else if (specifier == 'x' || specifier == 'X')
		ft_puthex_bonus(va_arg(*ap, unsigned int), specifier, count);
	else if (specifier == '%')
		ft_putchar_bonus('%', count);
	else
		*count = -1;
}

static int	ft_parser(const char *format, va_list *ap)
{
	int		count;
	size_t	i;

	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
				return (-1);
			ft_router(format[i], ap, &count);
		}
		else
			ft_putchar_bonus(format[i], &count);
		if (count == -1)
			return (-1);
		i++;
	}
	return (count);
}

int	ft_printf_bonus(const char *format, ...)
{
	va_list	ap;
	int		ret;

	if (!format)
		return (-1);
	va_start(ap, format);
	ret = ft_parser(format, &ap);
	va_end(ap);
	return (ret);
}
