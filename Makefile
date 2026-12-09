NAME = push_swap
CC = cc 
FLAGS = -Wall -Wextra -Werror -d
SRC = atoi_split.c ft_push.c ft_reverse_r.c ft_rotate.c ft_swap.c list_index.c ft_putnbr_fd.c \
ft_lst_size.c ft_lst.c ft_bench.c ft_print_bench.c ft_simple.c ft_medium.c ft_complex.c main.c
OBJ = $(SRC:.c=.o)
all : $(NAME)


$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.c libft.h
	$(CC) $(FLAGS) -c $< -o $@


clean:
	rm -f $(OBJ) 

fclean: clean
	rm -f $(NAME)

re: fclean all
.PHONY: all clean fclean re
