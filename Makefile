NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror 
RM = rm -f

SRCS = applique_moves.c finish_sort.c free_nodes.c \
       ft_create_node.c ft_is_valid_number.c ft_split.c \
       reverse_functions.c searsh_for_node.c \
       sorting_algorithm.c swap_functions.c \
       calc_moves.c check_duplicates_and_overflow.c \
       count_nodes.c free_array.c \
       ft_atoi.c ft_find_target.c ft_set_index.c \
       ft_strjoin.c push_functions.c push_swap.c rotate_functions.c \
       small_in_stack.c sort_three_numbers.c alloc-arrays.c push_to_stack_b.c check_dup.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
