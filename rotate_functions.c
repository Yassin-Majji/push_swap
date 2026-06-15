/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 21:30:03 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/23 04:16:46 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_node **head, t_node **last)
{
	t_node	*temp;

	temp = (*head)->next;
	(*last)->next = *head;
	(*head)->prev = *last;
	(*head)->next = NULL;
	*last = *head;
	*head = temp;
	(*head)->prev = NULL;
}

void	ra(t_node **stack_a, t_node **last_a)
{
	if (!*stack_a || !((*stack_a)->next))
		return ;
	rotate(stack_a, last_a);
	write(1, "ra\n", 3);
}

void	rb(t_node **stack_b, t_node **last_b)
{
	if (!*stack_b || !((*stack_b)->next))
		return ;
	rotate(stack_b, last_b);
	write(1, "rb\n", 3);
}

void	rr(t_node **stack_a, t_node **stack_b, t_node **last_a, t_node **last_b)
{
	if (!*stack_a || !*stack_b || !((*stack_b)->next) || !((*stack_a)->next))
		return ;
	rotate(stack_a, last_a);
	rotate(stack_b, last_b);
	write(1, "rr\n", 3);
}
