NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

SRCS = adaptatif_algo.c \
    algo_simple.c \
    bench_output.c \
    bench_utils.c \
    chunk_base.c \
    disorder.c \
    ft_init_bench.c \
    ft_radix.c \
    lst_utils.c \
    main.c \
    operation.c \
    parsing_flags.c \
    parsing.c \
    parsing_error.c \
    push_operation.c \
     ranck.c \
    reverse_operation.c \
    switch_operation.c

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o:	%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re test
