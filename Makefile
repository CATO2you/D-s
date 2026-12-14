NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -g
SRCS = 0_main.c 1_split.c 2_options.c 3_numbers.c utils.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS)  $(OBJS) -o $(NAME)

$(OBJS): push_swap.h

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
