/*
** EPITECH PROJECT, 2023
** annexe
** File description:
** annexe
*/

#include "include/my.h"

void call_color(Square **all, Square **rec, sfRenderWindow *window,
sfEvent event)
{
    if ((*rec)->act == 1) {
        red(&(*all), window, event), green(&(*all), window, event);
        blue(&(*all), window, event), yellow(&(*all), window, event);
    }
}

void display_help(sfRenderWindow *window)
{
    char *mess = "Appuyez sur les boutons pour \nselectionner l'outil que "
                "vous\nvoulez utiliser. Quand l'outil\ncrayon ou le bouton "
                "pour placer\ndes rectangles est enfonce un\nchoix de couleur "
                "apparait. Il\nest possibles d'ouvrir des\ndessins, "
                "enregistré et faire un\nnouveaux dessin en cliquand sur File";
    sfFont* font = sfFont_createFromFile("arial.ttf");
    sfText* text = sfText_create();
    sfText_setFont(text, font);
    sfText_setCharacterSize(text, 15);
    sfText_setString(text, mess); sfText_setFillColor(text, sfBlack);
    sfVector2f pos = {1610, 700}; //dim = {300, 150};
    sfText_setPosition(text,pos);
   // sfRectangleShape *message = sfRectangleShape_create();
    //sfRectangleShape_setPosition(message, pos);
    //sfRectangleShape_setSize(message, dim);
    //sfRectangleShape_setFillColor(message, sfWhite);
    //sfRectangleShape_setOutlineColor(message, sfBlack);
    //sfRectangleShape_setOutlineThickness(message, 3);
    //sfRenderWindow_drawRectangleShape(window, message, NULL);
    sfRenderWindow_drawText(window, text, NULL);
    sfText_destroy(text); //sfRectangleShape_destroy(message);
}
