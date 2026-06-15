/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searsh_for_node.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 22:40:28 by ymajji            #+#    #+#             */
/*   Updated: 2026/01/23 19:08:49 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	search_for_node(t_node *stack_a, size_t i)
{
	size_t	cost;
	t_node	*current;

	cost = 0;
	current = stack_a;
	while (current)
	{
		cost++;
		if (current->index == i)
		{
			return (cost);
		}
		current = current->next;
	}
	return (0);
}
