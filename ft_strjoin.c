/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 01:10:34 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/10 14:00:03 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_strlen(const char *c)
{
	size_t	i;

	i = 0;
	while (c[i])
		i++;
	return (i);
}

char	*ft_strjoin(char *s1, char *s2)
{
	size_t	new_size;
	size_t	i;
	char	*copy;
	char	*p;

	new_size = ft_strlen(s1) + ft_strlen(s2);
	copy = malloc(new_size + 2);
	if (!copy)
	{
		free(s1);
		return (NULL);
	}
	p = copy;
	i = 0;
	while (s1[i])
		*p++ = s1[i++];
	i = 0;
	while (s2[i])
		*p++ = s2[i++];
	free(s1);
	*p++ = ' ';
	*p = '\0';
	return (copy);
}
