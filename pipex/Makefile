# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: knajmech <knajmech@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/24 09:14:46 by knajmech          #+#    #+#              #
#    Updated: 2026/02/27 10:08:54 by knajmech         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = pipex
NAMEB = pipex_bonus
CC = cc
CFLAGS = -Wall -Wextra -Werror -MMD -MP
SRC =	house_keeping.c\
		pipex_utils.c\
		pipex.c\

SRCB =	house_keeping_bonus.c\
		pipex_utils_bonus.c\
		pipex_bonus.c\

OBJ = $(SRC:.c=.o)
OBJSB = $(SRCB:.c=.o)
DEPS = $(SRC:.c=.d)
DEPSB = $(SRCB:.c=.d)

LIBFT = printf/libft/libft.a
PRINTF = printf/libftprintf.a

all: $(NAME)

bonus :.bonus all

.bonus : $(OBJSB)
	@make -C printf/libft bonus
	@make -C printf
	$(CC) $(CFLAGS) $(OBJSB) $(PRINTF) $(LIBFT) -o $(NAMEB)
	@touch .bonus

$(NAME): $(OBJ)
	@make -C printf/libft bonus
	@make -C printf
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF) $(LIBFT) -o $(NAME)

clean:
	rm -f $(OBJ) $(OBJSB) .bonus
	@make -C printf/libft clean
	@make -C printf clean

fclean:
	rm -f $(OBJ) $(OBJSB) $(DEPS) $(DEPSB) .bonus
	rm -f $(NAME)
	rm -f $(NAMEB)
	@make -C printf/libft fclean
	@make -C printf fclean

re: fclean all

debug: CFLAGS += -g
debug: re bonus

.PHONY: all clean fclean re bonus debug