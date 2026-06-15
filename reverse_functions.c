/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_functions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 21:31:11 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/23 04:16:20 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse(t_node **head, t_node **last)
{
	t_node	*temp;

	temp = (*last)->prev;
	(*last)->next = *head;
	(*last)->prev = NULL;
	(*head)->prev = *last;
	temp->next = NULL;
	*head = *last;
	*last = temp;
}

void	rra(t_node **stack_a, t_node **last_a)
{
	if (!stack_a || !((*stack_a)->next))
		return ;
	reverse(stack_a, last_a);
	write(1, "rra\n", 4);
}

void	rrb(t_node **stack_b, t_node **last_b)
{
	if (!*stack_b || !((*stack_b)->next))
		return ;
	reverse(stack_b, last_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_node **stack_a, t_node **stack_b, t_node **last_a,
		t_node **last_b)
{
	if (!*stack_a || !*stack_b || !((*stack_a)->next) || !((*stack_b)->next))
		return ;
	reverse(stack_a, last_a);
	reverse(stack_b, last_b);
	write(1, "rrr\n", 4);
}
