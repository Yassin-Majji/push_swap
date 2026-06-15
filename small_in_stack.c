/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_in_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 02:51:25 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/24 01:37:09 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	find_smallest_index(t_node *stack)
{
	size_t	min;

	min = stack->index;
	stack = stack->next;
	while (stack)
	{
		if (stack->index < min)
			min = stack->index;
		stack = stack->next;
	}
	return (min);
}

static size_t	find_smallest_position(t_node *stack_a)
{
	size_t	min_index;
	size_t	position;

	min_index = find_smallest_index(stack_a);
	position = 0;
	while (stack_a)
	{
		if (stack_a->index == min_index)
			break ;
		position++;
		stack_a = stack_a->next;
	}
	return (position);
}

size_t	small_in_stack(t_node *stack_a, size_t cost[])
{
	size_t	count;
	size_t	middle;
	size_t	index;

	count = count_nodes(stack_a);
	middle = count / 2;
	index = find_smallest_position(stack_a);
	if (index <= middle)
	{
		if (index == 0)
			cost[3] = 0;
		else
			cost[3] = 1;
	}
	else
		cost[3] = 2;
	if (index > middle)
		index = count - index;
	return (index);
}
