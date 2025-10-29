/*
** EPITECH PROJECT, 2023
** carre
** File description:
** carre
*/

#include "include/my.h"

void all_carre(Square **all)
{
    sfVector2f pos_pen = {1650, 200}, dim = {50, 50}, dim2 = {25, 25};
    sfVector2f dim3 = {15, 15}, dim4 = {10, 10};
    sfVector2f pos_rec = {1650, 320};
    add_carre(&(*all), "rectangle", pos_rec, dim);
    add_carre(&(*all), "pen", pos_pen, dim);
    sfVector2f pos_gomme = {1850, 200};
    add_carre(&(*all), "gomme", pos_gomme, dim);
    carre_color(&(*all), dim2);
    sfVector2f pos_ep3 = {1780, 215};
    add_carre(&(*all), "epaisseur3", pos_ep3, dim2);
    (*all)->act = -3;
    sfVector2f pos_ep2 = {1750, 220};
    add_carre(&(*all), "epaisseur2", pos_ep2, dim3);
    (*all)->act = -3;
    sfVector2f pos_ep1 = {1725, 222};
    add_carre(&(*all), "epaisseur1", pos_ep1, dim4);
    (*all)->act = -3;
    carre_menu(&(*all));
}

void carre_color(Square **all, sfVector2f dim)
{
    sfVector2f pos_vert = {1605, 270};
    add_carre(&(*all), "vert", pos_vert, dim);
    (*all)->act = -2;
    sfVector2f pos_rouge = {1635, 270};
    add_carre(&(*all), "rouge", pos_rouge, dim);
    (*all)->act = -2;
    sfVector2f pos_bleu = {1665, 270};
    add_carre(&(*all), "bleu", pos_bleu, dim);
    (*all)->act = -2;
    sfVector2f pos_jaune = {1695, 270};
    add_carre(&(*all), "jaune", pos_jaune, dim);
    (*all)->act = -2;
}

void add_carre(Square **all, char *nom, sfVector2f pos, sfVector2f dim)
{
    Square *nouveau = malloc(sizeof(*nouveau));
    nouveau->carre = sfRectangleShape_create();
    nouveau->nom = nom;
    nouveau->pos = pos;
    nouveau->dim = dim;
    nouveau->act = -1;
    nouveau->next = (*all);
    (*all) = nouveau;
}



void carre_menu(Square **all)
{
    sfVector2f pos_fichier = {1620, 10}, dim_fichier = {30, 17};
    add_carre(&(*all), "fichier", pos_fichier, dim_fichier);
    sfVector2f pos_new = {1620, 35}, dim_new = {50, 17};
    add_carre(&(*all), "newfile", pos_new, dim_new);
    sfVector2f pos_open = {1620, 60}, dim_open = {50, 13};
    add_carre(&(*all), "openfile", pos_open, dim_open);
    sfVector2f pos_save = {1620, 85}, dim_save = {55, 18};
    add_carre(&(*all), "sauvegarde", pos_save, dim_save);
    sfVector2f pos_help = {1670, 10}, dim_help = {49, 18};
    add_carre(&(*all), "aide", pos_help, dim_help);
}
