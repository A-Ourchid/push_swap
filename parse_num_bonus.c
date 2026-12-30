/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_num_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfares <mfares@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:01:23 by mfares            #+#    #+#             */
/*   Updated: 2026/12/30 15:01:23 by mfares           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	parse_digits(const char *s, size_t i, int sign, int *out)
{
	long long	num;

	if (!s[i])
		return (0);
	num = 0;
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		num = (num * 10) + (s[i] - '0');
		if ((sign == 1 && num > 2147483647LL)
			|| (sign == -1 && num > 2147483648LL))
			return (0);
		i++;
	}
	*out = (int)(num * sign);
	return (1);
}

int	parse_int(const char *s, int *out)
{
	size_t	i;
	int		sign;

	if (!s || !out)
		return (0);
	i = 0;
	sign = 1;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	return (parse_digits(s, i, sign, out));
}

int	has_duplicate(const int *arr, size_t n)
{
	size_t	i;
	size_t	j;

	if (!arr)
		return (0);
	i = 0;
	while (i < n)
	{
		j = i + 1;
		while (j < n)
		{
			if (arr[i] == arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
