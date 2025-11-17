CC = cc
FLAGS = -Wall -Wextra -Werror

SRCS =  ft_printf.c \
        ft_formats.c \
        ft_putchar.c \
        ft_putstr.c \
        ft_putnbr.c \
        ft_putnbr_unsigned.c \
        ft_puthex_lower.c \
        ft_puthex_upper.c \
        ft_putptr.c \
        ft_print_address.c \
        ft_print_address_hex.c \
        ft_strlen.c

OBJS = $(SRCS:.c=.o)

NAME = ft_printf.a

all: $(NAME)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

$(NAME): $(OBJS)
	ar -rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
