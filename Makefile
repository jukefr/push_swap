# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/30 11:59:11 by kjullien          #+#    #+#              #
#    Updated: 2024/12/30 13:17:29 by kjullien         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

all: $(NAME)

$(NAME): libft
	cc -Wall -Wextra -Werror -Llibft -lft -o $(NAME) $(NAME).c

libft: libft/libft.a

libft/libft.a:
	make -C libft

clean:
	rm -f $(NAME)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re