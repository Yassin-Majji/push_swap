/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_to_stack_b.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:33:44 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/08 16:36:25 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to_stack_b(size_t len, t_stacks *stack)
{
	size_t	middle;
	size_t	i;

	middle = len / 2;
	i = 0;
	while (i < len - 3)
	{
		pb(stack->stack_a, stack->stack_b, stack->last_b);
		if ((*(stack->stack_b))->index < middle)
			rb(stack->stack_b, stack->last_b);
		i++;
	}
}
