# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/21 18:04:35 by luida-cu          #+#    #+#              #
#    Updated: 2025/10/21 18:05:15 by luida-cu         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc

CFLAGS = -Wall -Wextra -Werror

AR = ar rcs

RM = rm -f

SRCS = ft_printf.c ft_printf_putstr_fd.c ft_printf_uputnbrbase_fd.c ft_printf_lx_fd.c \
	   ft_printf_s_fd.c ft_printf_ux_fd.c ft_printf_pointer_fd.c \
	   ft_printf_sputnbrbase_fd.c ft_printf_putchar_fd.c ft_printf_u_fd.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
