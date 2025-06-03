# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: moel-haj <moel-haj@student.42nice.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/02 11:23:26 by moel-haj          #+#    #+#              #
#    Updated: 2025/06/02 11:29:50 by moel-haj         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror -I includes
SRCS = src/ft_printf.c src/ft_process_format.c src/ft_handle_specifier.c \
       src/ft_print_char.c src/ft_print_string.c src/ft_print_decimal.c \
       src/ft_print_unsigned.c src/ft_print_hex.c src/ft_print_pointer.c \
       src/ft_print_percent.c src/ft_utoa.c \
       src/ft_putchar_fd.c src/ft_strlen.c src/ft_itoa.c
OBJS = $(SRCS:.c=.o)
NAME = libftprintf.a

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
