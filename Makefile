# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: edtintur <edtintur@student.42lehavre.      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/18 17:11:39 by edtintur          #+#    #+#              #
#    Updated: 2026/12/20 20:18:30 by edtintur         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS =	main.c			\
		stack_utils.c	\
		ops_swap.c		\
		ops_push.c		\
		ops_rotate.c	\
		ops_reverse.c	\
		print_op.c		\
		parsing.c		\
		error.c			\
		flags.c			\

NAME = push_swap

OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror
PRINTF = ft_printf/libftprintf.a

all: $(NAME)

$(NAME): $(OBJS) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)

$(PRINTF):
	make -C ft_printf

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make clean -C ft_printf
	rm -rf $(OBJS)

fclean: clean
	make fclean -C ft_printf
	rm -rf $(NAME)

re: fclean all

.PHONY : all clean fclean re
