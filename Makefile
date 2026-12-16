NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Iinclude

SRCS_CORE	= src/person_a/stack.c \
			  src/person_a/ops_swap_push.c \
			  src/person_a/ops_rotate.c \
			  src/person_a/ops_rev_rotate.c

SRCS_PARSE	= src/parsing/0_parsing.c \
			  src/parsing/1_split.c \
			  src/parsing/2_options.c \
			  src/parsing/3_numbers.c \
			  src/parsing/parse_utils.c

SRCS_UTILS	= src/utils/io_utils.c \
			  src/utils/str_utils.c \
			  src/utils/math_utils.c \
			  src/utils/ps_ctx.c

SRCS_ALGO	= src/person_a/sort_simple.c \
			  src/algorithms/run_strategy.c \
			  src/algorithms/sort_small.c \
			  src/algorithms/sort_medium.c \
			  src/algorithms/sort_medium_utils.c \
			  src/algorithms/sort_medium_pull.c \
			  src/algorithms/sort_complex.c \
			  src/algorithms/sort_adaptive.c \
			  src/algorithms/sort_adaptive_lis.c \
			  src/algorithms/sort_adaptive_insert.c

SRCS		= src/main.c \
			  src/disorder/disorder.c \
			  src/bench/cli_bench.c \
			  $(SRCS_PARSE) $(SRCS_UTILS) $(SRCS_ALGO) $(SRCS_CORE)

SRCS_BONUS	= bonus/checker_bonus.c \
			  bonus/checker_exec_bonus.c \
			  $(SRCS_PARSE) $(SRCS_UTILS) $(SRCS_CORE)

HEADERS		= include/push_swap.h \
			  include/types.h \
			  include/stack.h \
			  include/utils.h \
			  include/parsing.h \
			  include/disorder.h \
			  include/sort.h \
			  include/bench.h \
			  include/checker.h

OBJS		= $(SRCS:.c=.o)
OBJS_BONUS	= $(SRCS_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -o $(BONUS_NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_BONUS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
