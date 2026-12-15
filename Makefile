NAME = push_swap.a

CC = cc

CFLAGS = -Wall -Wextra 

AR = ar rcs

RM = rm -f

SRCS = ft_args.c ft_disorder.c ft_find_pos.c ft_flags.c \
       ft_op_rotation_rev.c ft_op_rotation.c ft_op_swap_push.c \
       ft_parse.c ft_rank.c ft_sort_medium.c ft_sort_simple.c \
       ft_sort_utils.c ft_stack.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c ft_push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: clean fclean re all
