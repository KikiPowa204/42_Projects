# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: knajmech <knajmech@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/22 10:12:48 by knajmech          #+#    #+#              #
#    Updated: 2026/02/09 12:43:09 by knajmech         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror -g
OBJ = $(SRCS:.c=.o)
SRCS = ft_printf.c \
	   ft_putnbr_base.c
LIBFT_P = libft

all: $(NAME)

$(NAME): $(LIBFT_P) $(OBJ)
	@make -C $(LIBFT_P)
	@cp $(LIBFT_P)/libft.a $(NAME)
	ar rcs $(NAME) $(LIBFT_P)/libft.a $(OBJ)

%.o:%.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJ)
	@make -C $(LIBFT_P) clean

fclean :
	rm -f $(NAME) $(OBJ)
	@make -C $(LIBFT_P) fclean

re : fclean all
.PHONY: all clean fclean
