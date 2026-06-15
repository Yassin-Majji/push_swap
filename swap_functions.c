/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 03:25:31 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/24 01:35:20 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_node **head, t_node **last)
{
	t_node	*node1;
	t_node	*node2;
	t_node	*node3;

	node1 = *head;
	node2 = node1->next;
	node3 = node2->next;
	node1->next = node3;
	node2->next = node1;
	node2->prev = NULL;
	node1->prev = node2;
	if (node3)
		node3->prev = node1;
	if (!node3)
		*last = node1;
	*head = node2;
}

void	sa(t_node **stack_a, t_node **last_a)
{
	if (!*stack_a || !((*stack_a)->next))
		return ;
	swap(stack_a, last_a);
	write(1, "sa\n", 3);
}

void	sb(t_node **stack_b, t_node **last_b)
{
	if (!*stack_b || !((*stack_b)->next))
		return ;
	swap(stack_b, last_b);
	write(1, "sb\n", 3);
}

void	ss(t_node **stack_a, t_node **stack_b, t_node **last_a, t_node **last_b)
{
	if (!*stack_a || !*stack_b || !((*stack_b)->next) || !((*stack_a)->next))
		return ;
	swap(stack_a, last_a);
	swap(stack_b, last_b);
	write(1, "ss\n", 3);
}
