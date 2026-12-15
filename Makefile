NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Iinclude

SRCS_A_CORE	= src/person_a/stack.c \
			  src/person_a/ops_swap_push.c \
			  src/person_a/ops_rotate.c \
			  src/person_a/ops_rev_rotate.c

SRCS_A_ALGO	= src/person_a/sort_simple.c

SRCS_B_PARSE	= src/parse.c \
			  src/parse_utils.c

SRCS_B		= $(SRCS_B_PARSE) \
			  src/disorder.c \
			  src/main.c \
			  src/cli_utils.c \
			  src/cli_bench.c \
			  src/sort_small.c \
			  src/sort_medium_utils.c \
			  src/sort_medium_pull.c \
			  src/sort_medium.c \
			  src/sort_complex.c \
			  src/sort_adaptive_lis.c \
			  src/sort_adaptive_insert.c \
			  src/sort_adaptive.c

SRCS_BONUS	= $(SRCS_B_PARSE) \
			  bonus/checker_bonus.c \
			  bonus/checker_exec_bonus.c \
			  src/cli_utils.c

OBJS		= $(SRCS_A_CORE:.c=.o) $(SRCS_A_ALGO:.c=.o) $(SRCS_B:.c=.o)
OBJS_BONUS	= $(SRCS_A_CORE:.c=.o) $(SRCS_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -o $(BONUS_NAME)

%.o: %.c include/push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_BONUS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
