/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 01:16:02 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/08 16:55:39 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_stack_sorting(int numbers[], size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (i < len - 1)
	{
		j = i + 1;
		if (numbers[i] > numbers[j])
			return (1);
		i++;
	}
	return (0);
}

static t_node	*build_stack_a(int *numbers, size_t total_numbers,
	t_node **last_a)
{
	t_node	*stack_a;
	t_node	*current;
	size_t	i;

	stack_a = malloc(sizeof(t_node));
	if (!stack_a)
		return (NULL);
	stack_a->value = numbers[0];
	stack_a->next = NULL;
	stack_a->prev = NULL;
	current = stack_a;
	*last_a = stack_a;
	i = 0;
	while (++i < total_numbers)
	{
		current->next = ft_create_node(numbers[i], current);
		if (!current->next)
		{
			free_nods(stack_a);
			return (NULL);
		}
		current = current->next;
		*last_a = current;
	}
	return (stack_a);
}

static int	init_stacks(int *numbers, size_t total_numbers)
{
	t_node		*stack_a;
	t_node		*stack_b;
	t_node		*last_a;
	t_node		*last_b;
	t_stacks	stacks_data;

	stack_b = NULL;
	last_b = NULL;
	stack_a = build_stack_a(numbers, total_numbers, &last_a);
	if (!stack_a)
	{
		free(numbers);
		return (0);
	}
	set_index(numbers, stack_a, total_numbers);
	free(numbers);
	stacks_data.stack_a = &stack_a;
	stacks_data.stack_b = &stack_b;
	stacks_data.last_a = &last_a;
	stacks_data.last_b = &last_b;
	if (!ft_sorting_algorithm(&stacks_data, total_numbers))
		return (0);
	return (1);
}

int	main(int argc, char *argv[])
{
	int		*numbers;
	size_t	total_numbers;

	if (argc < 2)
		return (1);
	if (!ft_is_valid_number(argv)
		|| !check_duplicates_and_overflow(argv, &numbers, &total_numbers))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (!is_stack_sorting(numbers, total_numbers))
	{
		free(numbers);
		return (1);
	}
	if (!init_stacks(numbers, total_numbers))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	return (0);
}
