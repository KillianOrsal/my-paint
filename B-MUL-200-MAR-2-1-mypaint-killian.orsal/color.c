/*
** EPITECH PROJECT, 2023
** color
** File description:
** color
*/

#include "include/my.h"

void green(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *green = malloc(sizeof(*green)); green = (*all);
    while (my_strcmp("vert", green->nom) != 1)
        green = green->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(green->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        green->act = green->act * -1;
        sfSleep(sfSeconds(0.2));
        reset_color(&(*all), "vert");
    }
    sfTexture *text_noir = sfTexture_createFromFile("vert.jpg", NULL);
    button(&green, window, text_noir, mouse);
}

void red(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *rouge = malloc(sizeof(*rouge)); rouge = (*all);
    while (my_strcmp("rouge", rouge->nom) != 1)
        rouge = rouge->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(rouge->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        rouge->act = rouge->act * -1;
        sfSleep(sfSeconds(0.2));
        reset_color(&(*all), "rouge");
    }
    sfTexture *text_rouge = sfTexture_createFromFile("rouge.jpg", NULL);
    button(&rouge, window, text_rouge, mouse);
}

void blue(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *bleu = malloc(sizeof(*bleu)); bleu = (*all);
    while (my_strcmp("bleu", bleu->nom) != 1)
        bleu = bleu->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(bleu->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        bleu->act = bleu->act * -1;
        sfSleep(sfSeconds(0.2));
        reset_color(&(*all), "bleu");
    }
    sfTexture *text_bleu = sfTexture_createFromFile("bleu.png", NULL);
    button(&bleu, window, text_bleu, mouse);
}

void yellow(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *jaune = malloc(sizeof(*jaune)); jaune = (*all);
    while (my_strcmp("jaune", jaune->nom) != 1)
        jaune = jaune->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(jaune->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        jaune->act = jaune->act * -1;
        sfSleep(sfSeconds(0.2));
        reset_color(&(*all), "jaune");
    }
    sfTexture *text_jaune = sfTexture_createFromFile("jaune.png", NULL);
    button(&jaune, window, text_jaune, mouse);
}

sfColor change_color(Square **all)
{
    Square *color = malloc(sizeof(*color));
    color = (*all);
    while (color != NULL) {
        if (color->act == 2) {
            break;
        }
        color = color->next;
    }
    if (color == NULL)
        return (sfBlack);
    if (my_strcmp(color->nom, "rouge"))
        return (sfRed);
    if (my_strcmp(color->nom, "vert"))
        return (sfGreen);
    if (my_strcmp(color->nom, "bleu"))
        return (sfBlue);
    if (my_strcmp(color->nom, "jaune"))
        return (sfYellow);
    return (sfBlack);
}
