# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                     	                              +:+ +:+         +:+      #
#    By: edtintur <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/20 17:06:15 by edtintur          #+#    #+#              #
#    Updated: 2026/11/09 09:36:19 by edtintur         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS =	ft_printf.c		\
		print_char.c	\
		print_ptr.c		\
		print_hexa.c	\
		print_hexa_up.c	\
		print_str.c		\
		print_int.c		\
		print_unsigned.c\

NAME = libftprintf.a

OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT = Libft/libft.a

all: $(NAME)
	
$(NAME): $(OBJS)
	make -C Libft
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJS)
	
%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make clean -C Libft
	rm -rf $(OBJS)

fclean: clean
	make fclean -C Libft
	rm -rf $(NAME)

re: fclean all

.PHONY : all clean fclean re
