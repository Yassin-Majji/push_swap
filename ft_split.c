/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 01:08:49 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/10 13:54:31 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_words(const char *s, char c)
{
	size_t	counter;
	size_t	i;

	counter = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			counter++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (counter);
}

static size_t	count_char(char const *s, char c, size_t *j, size_t *start_word)
{
	size_t	counter;

	counter = 0;
	while (s[*j] && s[*j] == c)
		(*j)++;
	if (s[*j])
		*start_word = *j;
	while (s[*j] && s[*j] != c)
	{
		counter++;
		(*j)++;
	}
	return (counter);
}

static char	**ft_free(char **ptr, size_t i)
{
	size_t	k;

	k = 0;
	while (k < i)
		free(ptr[k++]);
	free(ptr);
	return (NULL);
}

static char	**copy_words(char const *s, char c, char **ptr, size_t n_words)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	len_word;
	size_t	start_word;

	i = 0;
	j = 0;
	while (i < n_words)
	{
		len_word = count_char(s, c, &j, &start_word);
		ptr[i] = malloc(len_word + 1);
		if (!ptr[i])
			return (ft_free(ptr, i));
		k = 0;
		while (k < len_word)
		{
			ptr[i][k] = s[start_word + k];
			k++;
		}
		ptr[i][k] = '\0';
		i++;
	}
	ptr[i] = NULL;
	return (ptr);
}

char	**ft_split(char const *s, char c, size_t *n_words)
{
	char	**ptr;

	if (!s)
		return (NULL);
	*n_words = count_words(s, c);
	ptr = malloc((*n_words + 1) * sizeof(char *));
	if (!ptr)
		return (NULL);
	ptr = copy_words(s, c, ptr, *n_words);
	return (ptr);
}
