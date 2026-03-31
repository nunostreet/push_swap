NAME        = push_swap
CC          = cc
CFLAGS      = -Wall -Wextra -Werror -I includes

SRCS        = src/main.c \
              src/stack.c \
              src/parsing.c \
              src/ops_swap.c \
              src/ops_push.c \
              src/ops_rotate.c \
              src/ops_rev_rotate.c \
              src/sorting_small.c \
              src/sorting_large.c \
              src/turk_phase_1.c \
              src/turk_phase_2.c

OBJS        = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re