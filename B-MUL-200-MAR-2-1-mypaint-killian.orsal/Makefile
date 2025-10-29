##
## EPITECH PROJECT, 2022
## makefile
## File description:
## makefile
##

SRC =	my_paint.c \
		my_put_nbr.c \
		my_strcmp.c	\
		main.c 	\
		reset.c 	\
		carre.c 	\
		epaisseur.c 	\
		color.c 	\
		rectangle.c 	\
		menu.c 	\
		annexe.c 	\

NAME = my_paint

CSFML = -lcsfml-graphics -lcsfml-system -lcsfml-window -lcsfml-audio

all:
	gcc -o $(NAME) *.c $(CSFML)

clean:
	rm -f *.o
	rm -f *~

fclean:	clean
	rm -f $(NAME)

re:	fclean all
