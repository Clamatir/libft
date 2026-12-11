# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/29 14:26:15 by ramarque          #+#    #+#              #
#    Updated: 2026/12/10 22:30:14 by ramarque         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
PATH_SRC = ./srcs/
HEADER = ./includes/
CC = cc
FLAGS = -Wall -Werror -Wextra
OPTIONS = -c -I $(HEADER)
SRC = ft_isprint.c \
ft_isalpha.c \
ft_strmapi.c \
ft_strlcpy.c \
ft_lstsize.c \
ft_calloc.c \
ft_lstmap.c \
ft_lstnew.c \
ft_lstadd_back.c \
ft_lstlast.c \
ft_striteri.c \
ft_memchr.c \
ft_strrchr.c \
ft_putchar_fd.c \
ft_bzero.o
ft_isdigit.c \
ft_bzero.c \
ft_memcmp.c \
ft_toupper.c \
ft_strjoin.c \
ft_atoi.c \
ft_atoi.o
ft_strnstr.c \
ft_strncmp.c \
ft_strtrim.c \
ft_isascii.c \
ft_substr.c \
ft_isalnum.c \
ft_tolower.c \
ft_strchr.c \
ft_putendl_fd.c \
ft_split.c \
ft_strlen.c \
ft_putstr_fd.c \
ft_strdup.c \
ft_memset.c \
ft_memmove.c \
ft_strlcat.c \
ft_lstiter.c \
ft_lstadd_front.c \
ft_itoa.c \
ft_lstclear.c \
ft_putnbr_fd.c \
ft_lstdelone.c \
ft_memcpy.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

%.o: %.c
	$(CC) $(FLAGS) $(OPTIONS) $< -o $@

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)
	ranlib $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all