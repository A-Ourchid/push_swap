NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

HEADERS = push_swap.h \
	ft_printf.h

BONUS_HEADERS = checker_bonus.h \
	get_next_line_bonus.h \
	ft_printf_bonus.h

PRINTF_SRCS = ft_printf.c \
	ft_print_char.c \
	ft_print_nbr.c \
	ft_print_hex.c

SRCS = main.c \
	container.c \
	memory.c \
	err_io.c \
	bench.c \
	stack_core.c \
	stack_utils.c \
	op_push.c \
	op_swap.c \
	op_rotate.c \
	op_rev_rotate.c \
	parse_args.c \
	parse_flags.c \
	parse_num.c \
	parse_split.c \
	rank.c \
	disorder.c \
	sort_utils.c \
	sort_small.c \
	sort_simple.c \
	sort_medium.c \
	sort_complex.c \
	sort_dispatch.c

BONUS_SRCS = main_bonus.c \
	container_bonus.c \
	memory_bonus.c \
	stack_core_bonus.c \
	stack_utils_bonus.c \
	op_push_bonus.c \
	op_swap_bonus.c \
	op_rotate_bonus.c \
	op_rev_rotate_bonus.c \
	parse_args_bonus.c \
	parse_num_bonus.c \
	parse_split_bonus.c \
	get_next_line_bonus.c \
	get_next_line_utils_bonus.c \
	ft_printf_bonus.c \
	ft_print_char_bonus.c \
	ft_print_nbr_bonus.c \
	ft_print_hex_bonus.c

PRINTF_OBJS = $(PRINTF_SRCS:.c=.o)
OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

bonus: $(BONUS_NAME)

$(NAME): $(PRINTF_OBJS) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF_OBJS) -o $(NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

$(PRINTF_OBJS): %.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJS): %.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

$(BONUS_OBJS): %.o: %.c $(BONUS_HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(BONUS_OBJS) $(PRINTF_OBJS)

fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
