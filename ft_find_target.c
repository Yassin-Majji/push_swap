/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_target.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 03:00:29 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/25 01:03:19 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	determine_moves(size_t cost[], size_t middle,
	size_t count, size_t i)
{
	if (i < middle)
	{
		if (i == 0)
			cost[3] = 0;
		else
			cost[3] = 1;
		cost[1] = i;
	}
	else
	{
		cost[1] = count - i;
		cost[3] = 2;
	}
}

size_t	find_target(t_node *stack_a, size_t *cost, size_t index, int *is_find)
{
	size_t	i;
	size_t	count;
	size_t	middle;
	t_node	*current;

	count = count_nodes(stack_a);
	middle = count / 2 + 1;
	i = 0;
	current = stack_a;
	while (i < count)
	{
		if (current->index == index)
		{
			*is_find = 1;
			determine_moves(cost, middle, count, i);
			return (1);
		}
		current = current->next;
		i++;
	}
	return (0);
}
