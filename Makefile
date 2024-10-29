# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/24 13:45:40 by dabierma          #+#    #+#              #
#    Updated: 2024/10/28 16:11:38 by dabierma         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = get_next_line.a
SRC = get_next_line.c \
get_next_line_utils.c \
 
OBJ = $(SRC:.c=.o)

# Target
all: $(NAME)

# Ar create lib $@ target name $^ all obj files
$(NAME): $(OBJ)
	ar rcs $@ $^
	
# Compile rule $< source file $@ target output (object)
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

#clean object files
clean:
	rm -f $(OBJ)

# Clean Object files and the library
fclean: clean
	rm -f $(NAME)

# Rebuild everything
re: fclean all