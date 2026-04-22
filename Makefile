# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/10 14:49:08 by gguia-ma          #+#    #+#              #
#    Updated: 2026/02/26 13:16:01 by gguia-ma         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

SRCS = src/main.c \
		src/ops/operations_utils.c src/ops/push.c src/ops/rev_rotate.c \
		src/ops/rotate.c src/ops/swap.c \
		src/parsing/helpers.c src/parsing/parsing.c src/parsing/parsing_utils.c \
		src/parsing/split.c \
		src/radix/radix.c src/radix/radix_utils.c \
		src/sorting/smallsort.c src/sorting/smallsort_op.c \
		src/stack/stack.c src/stack/stackop_utils.c

CC = cc
CFLAGS = -Wall -Werror -Wextra -I.
OBJS = $(SRCS:.c=.o)
RM = rm -f

.c.o:
	$(CC) $(CFLAGS) -c $< -o $(<:.c=.o)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

all: $(NAME)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re