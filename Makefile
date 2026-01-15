# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: flaltens <flaltens@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/12 15:26:09 by flaltens          #+#    #+#              #
#    Updated: 2025/11/28 13:21:04 by flaltens         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS = main.c stack_utils.c error_hand.c check_input.c swap.c push.c rotate.c rev_rotate.c index_utils.c algo.c algo_mini.c

OBJS = $(SRCS:.c=.o)

LIBFTOBJS = ./libft/ft_all_is.o ./libft/ft_atoi.o ./libft/ft_calloc.o ./libft/ft_fd.o ./libft/ft_itoa.o ./libft/ft_mem.o ./libft/ft_memset_bzero.o ./libft/ft_split.o ./libft/ft_strdup.o ./libft/ft_striteri.o ./libft/ft_strjoin.o ./libft/ft_strl.o ./libft/ft_strlen.o ./libft/ft_strmapi.o ./libft/ft_strn.o ./libft/ft_str_r_chr.o ./libft/ft_strtrim.o ./libft/ft_substr.o ./libft/ft_to.o ./libft/ft_lstnew_bonus.o ./libft/ft_lstadd_back_bonus.o ./libft/ft_lstsize_bonus.o ./libft/ft_lstlast_bonus.o ./libft/ft_lstadd_front_bonus.o ./libft/ft_lstdelone_bonus.o ./libft/ft_lstclear_bonus.o ./libft/ft_lstiter_bonus.o ./libft/ft_lstmap_bonus.o ./libft/ft_printf/ft_printf.o ./libft/ft_printf/ft_print_hex.o ./libft/ft_printf/ft_print_int.o ./libft/ft_printf/ft_print_ptr.o ./libft/ft_printf/ft_print_str.o ./libft/ft_printf/ft_print_uint.o ./libft/ft_printf/ft_write_char.o

LIBFT = ./libft/libft.a

CC = cc
RM = rm -f
CFLAGS = -Wall -Werror -Wextra

NAME = push_swap

all:	$(NAME)

$(NAME): $(OBJS) push_swap.h $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) ./libft/libft.a ./libft/ft_printf/libftprintf.a -o $(NAME)

$(LIBFT): $(LIBFTOBJS)
	$(MAKE) -C libft bonus

clean:
	$(RM) $(OBJS)
	$(MAKE) -C libft clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C libft fclean_bonus

re:	fclean $(NAME)

.PHONY: all clean fclean re
