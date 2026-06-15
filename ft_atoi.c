/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 00:48:13 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/10 13:53:06 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(const char *nptr, char *is_good)
{
	int		sign;
	long	result;
	size_t	i;

	sign = 1;
	result = 0;
	i = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] <= '9' && nptr[i] >= '0')
	{
		if (sign == 1 && result > (INT_MAX - (nptr[i] - '0')) / 10)
			return (*is_good = 'n');
		else if (sign == -1 && result > ((long)INT_MAX + 1 - (nptr[i] - '0'))
			/ 10)
			return (*is_good = 'n');
		result = result * 10 + nptr[i] - '0';
		i++;
	}
	return (result * sign);
}
