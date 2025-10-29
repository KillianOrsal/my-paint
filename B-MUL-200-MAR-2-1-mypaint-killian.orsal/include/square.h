/*
** EPITECH PROJECT, 2023
** square
** File description:
** square
*/

#ifndef square
    #define square

typedef struct square {
    char *nom;
    sfRectangleShape *carre;
    sfVector2f pos;
    sfVector2f dim;
    int act;
    struct Square *next;
} Square;

#endif /* !square */
