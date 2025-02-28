# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/30 11:59:11 by kjullien          #+#    #+#              #
#    Updated: 2025/02/28 04:14:57 by kjullien         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

FLAGS = -Wall -Wextra -Werror -g3
NAME = push_swap
SOURCES = ops_push.c ops_rotate.c ops_rrotate.c ops_swap.c push_swap.c \
	sort_2.c sort_3.c sort_turkish.c stack.c stack2.c checks.c error.c \
	checks_utils.c utils.c sort_utils.c sort_utils2.c sort_utils3.c parser.c \
	checks2.c
OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): libft $(OBJECTS)
	cc $(FLAGS) -o $(NAME) $(OBJECTS) -L libft -lft

%.o: %.c push_swap.h
	cc $(FLAGS) -c $< -o $@

libft: libft/libft.a

libft/libft.a:
	make -C libft

clean:
	rm -f $(OBJECTS)
	make -C libft clean

fclean: clean
	rm -f $(NAME)
	make -C libft fclean

re: fclean all

.PHONY: all clean fclean re