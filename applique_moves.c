/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   applique_moves.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 02:54:06 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/24 01:19:13 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	apply_rr(t_stacks *stack, size_t *cost)
{
	size_t	i;
	size_t	min;

	if (cost[0] < cost[1])
		min = cost[0];
	else
		min = cost[1];
	i = 0;
	while (i < min)
	{
		rr(stack->stack_a, stack->stack_b, stack->last_a, stack->last_b);
		i++;
	}
	i = 0;
	while (i < cost[0] - min)
	{
		rb(stack->stack_b, stack->last_b);
		i++;
	}
	i = 0;
	while (i < cost[1] - min)
	{
		ra(stack->stack_a, stack->last_a);
		i++;
	}
}

static void	apply_rrr(t_stacks *stack, size_t *cost)
{
	size_t	i;
	size_t	min;

	if (cost[0] < cost[1])
		min = cost[0];
	else
		min = cost[1];
	i = 0;
	while (i < min)
	{
		rrr(stack->stack_a, stack->stack_b, stack->last_a, stack->last_b);
		i++;
	}
	i = 0;
	while (i < cost[0] - min)
	{
		rrb(stack->stack_b, stack->last_b);
		i++;
	}
	i = 0;
	while (i < cost[1] - min)
	{
		rra(stack->stack_a, stack->last_a);
		i++;
	}
}

static void	apply_separate_rotations(t_stacks *stack, size_t *cost)
{
	size_t	i;

	i = 0;
	if (cost[3] == 1)
	{
		while (i++ < cost[1])
			ra(stack->stack_a, stack->last_a);
	}
	else if (cost[3] == 2)
	{
		while (i++ < cost[1])
			rra(stack->stack_a, stack->last_a);
	}
	i = 0;
	if (cost[2] == 1)
	{
		while (i++ < cost[0])
			rb(stack->stack_b, stack->last_b);
	}
	else if (cost[2] == 2)
	{
		while (i++ < cost[0])
			rrb(stack->stack_b, stack->last_b);
	}
}

void	applique_moves(t_stacks *stack, size_t *cost)
{
	if (cost[2] == 1 && cost[3] == 1)
		apply_rr(stack, cost);
	else if (cost[2] == 2 && cost[3] == 2)
		apply_rrr(stack, cost);
	else
		apply_separate_rotations(stack, cost);
	pa(stack->stack_b, stack->stack_a, stack->last_a);
}
