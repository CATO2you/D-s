NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Iinclude

SRCS_CORE	= src/person_a/stack.c \
			  src/person_a/ops_swap_push.c \
			  src/person_a/ops_rotate.c \
			  src/person_a/ops_rev_rotate.c \
			  src/person_a/ops_exec.c

SRCS_PARSE	= src/parsing/0_parsing.c \
			  src/parsing/1_split.c \
			  src/parsing/2_options.c \
			  src/parsing/3_numbers.c \
			  src/parsing/parse_utils.c

SRCS_UTILS	= src/utils/str_utils.c \
			  src/utils/ps_ctx.c

SRCS		= src/main.c $(SRCS_PARSE) $(SRCS_UTILS) $(SRCS_CORE)

HEADERS		= include/stack.h \
			  include/utils.h \
			  include/parsing.h \
			  include/bench.h

OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
