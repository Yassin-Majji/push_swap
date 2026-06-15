/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   finish_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 02:58:23 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/21 21:41:04 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	finish_sort(t_stacks *stack)
{
	size_t	i;
	size_t	middle;

	middle = count_nodes(*(stack->stack_a)) / 2 + 1;
	i = search_for_node(*(stack->stack_a), 0);
	if (i <= middle)
	{
		while ((*(stack->stack_a))->index != 0)
			ra(stack->stack_a, stack->last_a);
	}
	else
	{
		while ((*(stack->stack_a))->index != 0)
			rra(stack->stack_a, stack->last_a);
	}
}
