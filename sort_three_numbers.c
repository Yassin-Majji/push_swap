/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three_numbers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 02:58:55 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/21 03:00:07 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three_numbers(t_node **stack_a, t_node **last_a)
{
	size_t	a;
	size_t	b;
	size_t	c;

	a = (*stack_a)->index;
	b = (*stack_a)->next->index;
	c = (*stack_a)->next->next->index;
	if (a > b && b > c)
	{
		ra(stack_a, last_a);
		sa(stack_a, last_a);
	}
	else if (a > c && c > b)
		ra(stack_a, last_a);
	else if (b > c && c > a)
	{
		rra(stack_a, last_a);
		sa(stack_a, last_a);
	}
	else if (b > a && a > c)
		rra(stack_a, last_a);
	else if (c > a && a > b)
		sa(stack_a, last_a);
}
