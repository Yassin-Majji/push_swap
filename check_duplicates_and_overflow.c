/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicates_and_overflow.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 00:38:35 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/08 16:26:15 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	dup_fun(int numbers[], size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		if (check_dup(numbers, i, numbers[i]))
			return (1);
		i++;
	}
	return (0);
}

static int	check_overflow(char **res, int **numbers)
{
	char	is_good;
	size_t	i;

	i = 0;
	is_good = 'y';
	while (res[i])
	{
		(*numbers)[i] = ft_atoi(res[i], &is_good);
		if (is_good == 'n')
		{
			return (0);
		}
		i++;
	}
	return (1);
}

char	**helper(char **argv, char *result,
	size_t *total_numbers)
{
	char	**res;
	size_t	i;

	i = 1;
	while (argv[i])
	{
		result = ft_strjoin(result, argv[i]);
		if (!result)
			return (NULL);
		i++;
	}
	res = ft_split(result, ' ', total_numbers);
	if (!res)
	{
		free(result);
		return (NULL);
	}
	free(result);
	return (res);
}

static int	join_argv(char **argv, char *result,
	size_t *total_numbers, int **numbers)
{
	char	**res;

	res = helper(argv, result, total_numbers);
	*numbers = malloc((*total_numbers) * sizeof(int));
	if (!*numbers)
	{
		free_array((void **)res, *total_numbers);
		return (0);
	}
	if (!check_overflow(res, numbers))
	{
		free(*numbers);
		free_array((void **)res, *total_numbers);
		return (0);
	}
	free_array((void **)res, *total_numbers);
	return (1);
}

int	check_duplicates_and_overflow(char **argv, int **numbers,
		size_t *total_numbers)
{
	char	*result;

	result = malloc(1);
	if (!result)
		return (0);
	result[0] = '\0';
	if (!join_argv(argv, result, total_numbers, numbers))
	{
		return (0);
	}
	if (dup_fun(*numbers, *total_numbers))
	{
		free(*numbers);
		return (0);
	}
	return (1);
}
