NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror

CC = cc

SRCS = ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c \
		ft_unsigned_putnbr.c ft_hexadec.c ft_ptr.c \

OBJS = $(SRCS:.c=.o)

all:$(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re