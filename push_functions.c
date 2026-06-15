/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 01:14:28 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/02 16:16:23 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_node **s, t_node **d, t_node **last)
{
	t_node	*temp;

	if (!*d)
		*last = *s;
	temp = (*s)->next;
	(*s)->next = *d;
	if (*d)
		(*d)->prev = *s;
	*d = *s;
	*s = temp;
}

void	pb(t_node **stack_a, t_node **stack_b, t_node **last_b)
{
	if (!(*stack_a))
		return ;
	push(stack_a, stack_b, last_b);
	write(1, "pb\n", 3);
}

void	pa(t_node **stack_b, t_node **stack_a, t_node **last_a)
{
	if (!*stack_b)
		return ;
	push(stack_b, stack_a, last_a);
	write(1, "pa\n", 3);
}
