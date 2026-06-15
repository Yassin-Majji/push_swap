/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 00:19:29 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/10 14:16:41 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	cheap_cost(size_t **cost, size_t count)
{
	size_t	min_moves;
	size_t	index;
	size_t	i;
	size_t	moves;

	i = 0;
	index = 0;
	min_moves = calculate_moves(cost[0]);
	while (i < count)
	{
		moves = calculate_moves(cost[i]);
		if (moves < min_moves)
		{
			min_moves = moves;
			index = i;
		}
		i++;
	}
	return (index);
}

static void	stack_b_cost(size_t **cost, size_t i, size_t count)
{
	size_t	middle;

	middle = count / 2 + 1;
	if (i < middle)
	{
		if (i == 0)
			cost[i][2] = 0;
		else
			cost[i][2] = 1;
		cost[i][0] = i;
	}
	else
	{
		cost[i][0] = count - i;
		cost[i][2] = 2;
	}
}

static void	clac_cost(t_node *stack_a, t_node *stack_b,
	size_t **cost, size_t len)
{
	t_node	*current;
	size_t	count;
	size_t	i;
	size_t	j;
	int		is_find;

	count = count_nodes(stack_b);
	current = stack_b;
	i = 0;
	while (i < count)
	{
		stack_b_cost(cost, i, count);
		is_find = 0;
		j = 1;
		while ((current->index) + j < len && !find_target(stack_a, cost[i],
				(current->index) + j, &is_find))
			j++;
		if (!is_find)
			cost[i][1] = small_in_stack(stack_a, cost[i]);
		current = current->next;
		i++;
	}
}

static int	sort(t_stacks *stack, size_t len)
{
	size_t	**cost;
	size_t	count;
	size_t	cheap_cot;

	while (*(stack->stack_b))
	{
		count = count_nodes(*(stack->stack_b));
		cost = alloc_cost_array(count);
		if (!cost)
		{
			free_nods(*(stack->stack_b));
			return (0);
		}
		clac_cost(*(stack->stack_a), *(stack->stack_b), cost, len);
		cheap_cot = cheap_cost(cost, count);
		applique_moves(stack, cost[cheap_cot]);
		free_array((void **)cost, count);
	}
	return (1);
}

int	ft_sorting_algorithm(t_stacks *stack, size_t len)
{
	if (len == 2)
	{
		sa(stack->stack_a, stack->last_a);
		free_nods(*(stack->stack_a));
		return (1);
	}
	push_to_stack_b(len, stack);
	sort_three_numbers(stack->stack_a, stack->last_a);
	if (!sort(stack, len))
	{
		free_nods(*(stack->stack_a));
		return (0);
	}
	finish_sort(stack);
	free_nods(*(stack->stack_a));
	return (1);
}
