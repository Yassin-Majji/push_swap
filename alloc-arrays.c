/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alloc-arrays.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:33:21 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/08 16:33:22 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	**alloc_cost_array(size_t count)
{
	size_t	**cost;
	size_t	i;

	cost = malloc(count * sizeof(size_t *));
	if (!cost)
		return (NULL);
	i = 0;
	while (i < count)
	{
		cost[i] = malloc(4 * sizeof(size_t));
		if (!cost[i])
		{
			free_array((void **)cost, i);
			return (NULL);
		}
		i++;
	}
	return (cost);
}
