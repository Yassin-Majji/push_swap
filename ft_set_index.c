/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_set_index.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 01:05:31 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/24 01:42:45 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_values(int numbers[], size_t len)
{
	size_t	i;
	size_t	j;
	int		temp;

	i = 0;
	while (i < len - 1)
	{
		j = i + 1;
		while (j < len)
		{
			if (numbers[j] < numbers[i])
			{
				temp = numbers[i];
				numbers[i] = numbers[j];
				numbers[j] = temp;
			}
			j++;
		}
		i++;
	}
}

static size_t	search_index(int numbers[], int value, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		if (numbers[i] == value)
			return (i);
		i++;
	}
	return (0);
}

void	set_index(int numbers[], t_node *stack_a, size_t len)
{
	t_node	*current;

	sort_values(numbers, len);
	current = stack_a;
	while (current)
	{
		current->index = search_index(numbers, current->value, len);
		current = current->next;
	}
}
