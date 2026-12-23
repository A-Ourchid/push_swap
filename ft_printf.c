/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/11/25 18:32:09 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_router(char specifier, va_list *ap, int *count)
{
	if (specifier == 'c')
		ft_putchar((char)va_arg(*ap, int), count);
	else if (specifier == 's')
		ft_putstr(va_arg(*ap, char *), count);
	else if (specifier == 'p')
		ft_putptr_count(va_arg(*ap, void *), count);
	else if (specifier == 'd' || specifier == 'i')
		ft_putnbr_count(va_arg(*ap, int), count);
	else if (specifier == 'u')
		ft_putunsigned_count(va_arg(*ap, unsigned int), count);
	else if (specifier == 'x' || specifier == 'X')
		ft_puthex(va_arg(*ap, unsigned int), specifier, count);
	else if (specifier == '%')
		ft_putchar('%', count);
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
			ft_putchar(format[i], &count);
		if (count == -1)
			return (-1);
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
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
