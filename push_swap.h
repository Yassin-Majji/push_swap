/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymajji <ymajji@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 21:34:38 by ymajji            #+#    #+#             */
/*   Updated: 2026/02/10 13:59:52 by ymajji           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	size_t			index;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stacks
{
	t_node			**stack_a;
	t_node			**stack_b;
	t_node			**last_a;
	t_node			**last_b;
}					t_stacks;

size_t				count_nodes(t_node *stack);
size_t				**alloc_cost_array(size_t count);
size_t				calculate_moves(size_t *cost);
size_t				search_for_node(t_node *stack_a, size_t i);
size_t				small_in_stack(t_node *stack_a, size_t cost[]);
size_t				find_target(t_node *stack_a, size_t *cost, size_t index,
						int *is_find);
char				*ft_strjoin(char *s1, char *s2);
char				**ft_split(char const *s, char c, size_t *total_numbers);
t_node				*ft_create_node(int value, t_node *next);
void				set_index(int numbers[], t_node *stack_a, size_t len);
int					ft_sorting_algorithm(t_stacks *stack, size_t len);
void				sort_three_numbers(t_node **stack_a, t_node **last_a);
void				rb(t_node **stack_b, t_node **last_b);
void				ra(t_node **stack_a, t_node **last_a);
void				sa(t_node **stack_a, t_node **last_a);
void				rra(t_node **stack_a, t_node **last_a);
void				push_to_stack_b(size_t len, t_stacks *stack);
void				rrb(t_node **stack_b, t_node **last_b);
void				free_nods(t_node *last);
void				free_array(void **cost, size_t i);
void				pb(t_node **stack_a, t_node **stack_b, t_node **last_b);
void				pa(t_node **stack_b, t_node **stack_a, t_node **last_a);
void				rrr(t_node **stack_a, t_node **stack_b, t_node **last_a,
						t_node **last_b);
void				finish_sort(t_stacks *stack);
void				rr(t_node **stack_a, t_node **stack_b, t_node **last_a,
						t_node **last_b);
void				applique_moves(t_stacks *stack, size_t *cost);
int					ft_atoi(const char *nptr, char *is_good);
int					check_duplicates_and_overflow(char **argv, int **numbers,
						size_t *total_numbers);
int					ft_is_valid_number(char **arg);
int					check_dup(int numbers[], int index, int element);

#endif