##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makes the file
##

CC = gcc
BINARY_NAME = corewar
FLAGS = -g -g3 -ggdb

SRC = $(wildcard src/*.c src/utils/*.c src/instructions/*.c) op/G-CPE-200_op/op.c
OBJ = $(SRC:%.c=obj/%.o)

all: $(BINARY_NAME)

$(BINARY_NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(BINARY_NAME)

obj/%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -rf obj
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(BINARY_NAME)

re: fclean all