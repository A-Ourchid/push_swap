/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:20:00 by fares             #+#    #+#             */
/*   Updated: 2026/12/22 23:59:00 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf_bonus(const char *format, ...);
void	ft_putchar_bonus(char c, int *count);
void	ft_putstr_bonus(const char *s, int *count);
void	ft_putnbr_count_bonus(int n, int *count);
void	ft_putunsigned_count_bonus(unsigned int n, int *count);
void	ft_puthex_bonus(unsigned int n, char format, int *count);
void	ft_putptr_count_bonus(void *ptr, int *count);

#endif
