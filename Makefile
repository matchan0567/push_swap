NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC =	main.c \
		push_swap.c \
		ft_atoi.c

PRINTF_SRC =	ft_printf/ft_printf.c \
				ft_printf/ft_putchar.c \
				ft_printf/ft_putnbr.c \
				ft_printf/ft_putnbr_base.c \
				ft_printf/ft_putnbr_unsigned.c \
				ft_printf/ft_putpointer.c \
				ft_printf/ft_put_str.c \
				ft_printf/ft_strcpy.c

OBJ = $(SRC:.c=.o) $(PRINTF_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re