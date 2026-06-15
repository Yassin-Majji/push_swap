/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_dup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:33:01 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/08 16:36:38 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_dup(int numbers[], int index, int element)
{
	int	i;

	i = 0;
	while (i < index)
	{
		if (numbers[i] == element)
			return (1);
		i++;
	}
	return (0);
}
