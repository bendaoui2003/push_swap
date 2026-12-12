NAME = push_swap
BONUS_NAME = checker

CC = cc
FLAGS = -Wall -Wextra -Werror
INCLUDES = -I. -Ibonus

SRC = ft_utils_2.c ft_push.c ft_reverse_r.c ft_rotate.c \
      ft_swap.c ft_utils_1.c ft_utils_3.c ft_disorder.c \
      ft_print_bench.c ft_simple.c ft_medium.c \
      ft_complex.c main.c

BONUS_SRC = bonus/checker.c bonus/ft_push_bonus.c \
            bonus/ft_reverse_r_bonus.c bonus/ft_rotate_bonus.c \
            bonus/ft_swap_bonus.c bonus/ft_utils_bonus_1.c \
            bonus/ft_utils_bonus_2.c bonus/ft_utils_bonus_3.c \
            bonus/get_next_line.c bonus/get_next_line_utils.c \
            bonus/main_bonus.c

OBJ = $(SRC:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(FLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(FLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
