/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_moves.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 02:19:34 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/10 13:51:49 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	calculate_moves(size_t *cost)
{
	if (cost[2] == cost[3] && cost[2] != 0)
	{
		if (cost[0] > cost[1])
			return (cost[0]);
		return (cost[1]);
	}
	return (cost[0] + cost[1]);
}
