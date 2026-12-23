NAME = push_swap
BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -Iinclude

COMMON = Mandatory/src/stack/stack.c \
	Mandatory/src/stack/ops_swap.c \
	Mandatory/src/stack/ops_push.c \
	Mandatory/src/stack/ops_rotate.c \
	Mandatory/src/stack/ops_rev_rotate.c \
	Mandatory/src/parsing/0_parsing.c \
	Mandatory/src/parsing/1_split.c \
	Mandatory/src/parsing/2_options.c \
	Mandatory/src/parsing/3_numbers.c \
	Mandatory/src/parsing/parse_utils.c \
	Mandatory/src/utils/ps_ctx.c \
	Mandatory/src/utils/str_utils.c \
	Mandatory/src/bench/bench.c

SRCS = Mandatory/main.c \
	Mandatory/src/disorder/disorder.c \
	Mandatory/src/algorithms/math_utils.c \
	Mandatory/src/algorithms/run_strategy.c \
	Mandatory/src/algorithms/sort_small.c \
	Mandatory/src/algorithms/sort_simple.c \
	Mandatory/src/algorithms/sort_medium.c \
	Mandatory/src/algorithms/sort_complex.c \
	Mandatory/src/algorithms/sort_adaptive.c

BONUS_SRCS = bonus/checker_bonus.c \
	bonus/checker_exec_bonus.c

HEADERS = HEADERS = include/bench.h\
	include/parsing.h\
	include/push_swap.h\
	include/sort.h\
	include/stack.h\
	include/utils.h
COMMON_OBJS = $(COMMON:.c=.o)
OBJS = $(COMMON_OBJS) $(SRCS:.c=.o)
BONUS_OBJS = $(COMMON_OBJS) $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
