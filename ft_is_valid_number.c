/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_valid_number.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 01:01:17 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/10 13:54:12 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_char(char **argv, size_t i, size_t j)
{
	char	c;

	c = argv[i][j];
	if ((c == '+' || c == '-') && argv[i][j + 1] && argv[i][j + 1] != ' '
		&& (j == 0 || argv[i][j - 1] == ' '))
	{
		return (1);
	}
	if ((c < '0' || c > '9') && c != ' ')
	{
		return (0);
	}
	return (1);
}

int	ft_is_valid_number(char **argv)
{
	size_t	i;
	size_t	j;

	i = 1;
	while (argv[i])
	{
		j = 0;
		while (argv[i][j] == ' ')
			j++;
		if (!argv[i][j])
		{
			return (0);
		}
		j = 0;
		while (argv[i][j])
		{
			if (!check_char(argv, i, j))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
