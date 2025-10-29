/*
** EPITECH PROJECT, 2023
** reset
** File description:
** reset
*/

#include "include/my.h"

void reset(Square **all, char *nom)
{
    Square *reset = malloc(sizeof(*reset));
    reset = (*all);
    Square *nouveau = malloc(sizeof(*nouveau));
    nouveau = NULL;
    while (reset != NULL) {
        if (my_strcmp(reset->nom, nom) != 1 && reset->act == 1) {
            add_carre(&nouveau, reset->nom, reset->pos, reset->dim);
        } else {
            add_carre(&nouveau, reset->nom, reset->pos, reset->dim);
            nouveau->act = reset->act;
        }
        reset = reset->next;
    }
    (*all) = nouveau;
}

void reset_color(Square **all, char *nom)
{
    Square *reset = malloc(sizeof(*reset));
    reset = (*all);
    Square *nouveau = malloc(sizeof(*nouveau));
    nouveau = NULL;
    while (reset != NULL) {
        if (my_strcmp(reset->nom, nom) != 1 && reset->act == 2) {
            add_carre(&nouveau, reset->nom, reset->pos, reset->dim);
            nouveau->act = -2;
        } else {
            add_carre(&nouveau, reset->nom, reset->pos, reset->dim);
            nouveau->act = reset->act;
        }
        reset = reset->next;
    }
    (*all) = nouveau;
}

void reset_epai(Square **all, char *nom)
{
    Square *reset = malloc(sizeof(*reset));
    reset = (*all);
    Square *nouveau = malloc(sizeof(*nouveau));
    nouveau = NULL;
    while (reset != NULL) {
        if (my_strcmp(reset->nom, nom) != 1 && reset->act == 3) {
            add_carre(&nouveau, reset->nom, reset->pos, reset->dim);
            nouveau->act = -3;
        } else {
            add_carre(&nouveau, reset->nom, reset->pos, reset->dim);
            nouveau->act = reset->act;
        }
        reset = reset->next;
    }
    (*all) = nouveau;
}
