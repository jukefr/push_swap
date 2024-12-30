# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/30 11:59:11 by kjullien          #+#    #+#              #
#    Updated: 2024/12/30 17:50:22 by kjullien         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

FLAGS = -Wall -Wextra -Werror
NAME = push_swap
SOURCES = ops_push.c ops_rotate.c ops_rrotate.c ops_swap.c push_swap.c \
	sort_2.c sort_3.c sort_turkish.c stack.c
OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): libft $(OBJECTS)
	cc $(FLAGS) -o $(NAME) $(OBJECTS) -L libft -lft

%.o: %.c push_swap.h
	cc -Wall -Wextra -Werror -c $< -o $@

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