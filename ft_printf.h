/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/11/25 19:39:39 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
void	ft_putchar(char c, int *count);
void	ft_putstr(const char *s, int *count);
void	ft_putnbr_count(int n, int *count);
void	ft_putunsigned_count(unsigned int n, int *count);
void	ft_puthex(unsigned int n, char format, int *count);
void	ft_putptr_count(void *ptr, int *count);

#endif
