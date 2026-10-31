# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ramarque <ramarque@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/29 14:26:15 by ramarque          #+#    #+#              #
#    Updated: 2026/10/29 14:35:38 by ramarque         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
PATH_SRC = ./srcs/
HEADER = ./includes/
CC = cc
FLAGS = -Wall -Werror -Wextra
OPTIONS = -c -I $(HEADER)
SRC = $(PATH_SRC)isalpha.c \
	$(PATH_SRC)isdigit.c \
	$(PATH_SRC)isalnum.c \
	$(PATH_SRC)isascii.c \
	$(PATH_SRC)isprint.c \
	$(PATH_SRC)strlen.c \
	$(PATH_SRC)memset.c \
	$(PATH_SRC)bzero.c \
	$(PATH_SRC)memcpy.c \
	$(PATH_SRC)memmove.c \
	$(PATH_SRC)strlcpy.c \
	$(PATH_SRC)strlcat.c \
	$(PATH_SRC)toupper.c \
	$(PATH_SRC)tolower.c \
	$(PATH_SRC)strchr.c \
	$(PATH_SRC)strrchr.c \
	$(PATH_SRC)strncmp.c \
	$(PATH_SRC)memchr.c \
	$(PATH_SRC)memcmp.c \
	$(PATH_SRC)strnstr.c \
	$(PATH_SRC)atoi.c \
	$(PATH_SRC)calloc.c \
	$(PATH_SRC)strdup.c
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