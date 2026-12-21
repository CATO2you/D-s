ROOT ?= .

NAME = push_swap
CHECKER = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -I$(ROOT)/include

SRC = $(ROOT)/Mandatory/src

COMMON = $(wildcard $(SRC)/stack/*.c \
	$(SRC)/parsing/*.c \
	$(SRC)/utils/*.c \
	$(SRC)/bench/*.c)

SORT = $(ROOT)/Mandatory/main.c \
	$(wildcard $(SRC)/algorithms/*.c \
	$(SRC)/disorder/*.c)

BONUS = $(ROOT)/bonus/checker_bonus.c \
	$(ROOT)/bonus/checker_exec_bonus.c

HEADERS = $(wildcard $(ROOT)/include/*.h)

COMMON_OBJS = $(COMMON:.c=.o)
SORT_OBJS = $(SORT:.c=.o)
BONUS_OBJS = $(BONUS:.c=.o)

all: $(NAME)

bonus: $(CHECKER)

$(NAME): $(COMMON_OBJS) $(SORT_OBJS)
	$(CC) $(CFLAGS) $^ -o $@

$(CHECKER): $(COMMON_OBJS) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.c $(HEADERS)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(COMMON_OBJS) $(SORT_OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(CHECKER)

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re