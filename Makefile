##
## EPITECH PROJECT, 2025
## day12
## File description:
## day12
##

CC		=	epiclang
CFLAGS		=	-g -Wall
CPPFLAGS	=	-Iinclude

NAME	=	amazed
SRC	=	src/main.c	\
		src/algo.c	\
		src/process_bot.c	\
		src/minor_fct.c	\
		src/parse_error.c	\
		src/init_bot.c	\
		src/init_room.c	\
		src/init_tunnels.c	\
		src/init_adj.c

OBJ	=	$(SRC:%.c=%.o)

all: library $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ) lib/my/libmy.a $(CFLAGS)

$(OBJ): %.o: %.c
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

library:
	$(MAKE) -C lib/my all

clean:
	rm -f $(OBJ)
	$(MAKE) -C lib/my clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C lib/my fclean

re: fclean all

.PHONY: all clean fclean re library