NAME = libftprintf.a

CC = cc

FLAGS = -Wall -Wextra -Werrors

SRC = ft_putchar_fd.c \
	  ft_putstr_fd.c \
	  ft_putnbr_fd.c \
	  ft_strlen.c \
	  ft_printf.c \
	  ft_putnbr_x.c \
	  ft_putptr.c \
	  ft_strchr.c

OBJ = $(SRC:.c=.o)

$(NAME) : $(OBJ)
	ar rcs $(NAME) $(OBJ)

all: $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
