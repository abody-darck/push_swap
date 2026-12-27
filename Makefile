# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ael-gouc <ael-gouc@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/16 18:26:16 by oattaiaa          #+#    #+#              #
#    Updated: 2026/12/23 15:44:52 by ael-gouc         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= libpush_swap.a
PROG_NAME = push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS	= ft_printf.c ft_lstadd_back.c ft_lstadd_front.c ft_lstlast.c \
		ft_lstnew.c ft_lstsize.c printf_util.c hd.c lowd.c md.c md2.c \
		disorder.c adp.c push.c swap.c rev_rotate.c rotate.c ft_strcmp.c \
		ft_size_atoi.c ft_lstclear.c make_list.c ft_calloc.c bench_mark.c \
		ft_putnbr_fd.c ft_putstr_fd.c
OBJS	= $(SRCS:.c=.o)

all:	$(PROG_NAME)

$(PROG_NAME):	$(NAME)
	$(CC) $(CFLAGS) main.c $(NAME) -o $(PROG_NAME)

$(NAME):	$(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o:	%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean:	clean
	rm -f $(NAME)
	rm -f $(PROG_NAME)

re:		fclean all

.PHONY:	all clean fclean re