/*
** EPITECH PROJECT, 2023
** epaisseur
** File description:
** epaisseur
*/

#include "include/my.h"

void epaisseur3(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *epai = malloc(sizeof(*epai)); epai = (*all);
    while (my_strcmp("epaisseur3", epai->nom) != 1)
        epai = epai->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(epai->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        epai->act = epai->act * -1;
        sfSleep(sfSeconds(0.2));
        reset_epai(&(*all), "epaisseur3");
    }
    sfTexture *text_epai = sfTexture_createFromFile("epaisseur3.png", NULL);
    button(&epai, window, text_epai, mouse);
}

void epaisseur2(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *epai = malloc(sizeof(*epai)); epai = (*all);
    while (my_strcmp("epaisseur2", epai->nom) != 1)
        epai = epai->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(epai->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        epai->act = epai->act * -1;
        sfSleep(sfSeconds(0.2));
        reset_epai(&(*all), "epaisseur2");
    }
    sfTexture *text_epai = sfTexture_createFromFile("epaisseur2.png", NULL);
    button(&epai, window, text_epai, mouse);
}

void epaisseur1(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *epai = malloc(sizeof(*epai)); epai = (*all);
    while (my_strcmp("epaisseur1", epai->nom) != 1)
        epai = epai->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(epai->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        epai->act = epai->act * -1;
        sfSleep(sfSeconds(0.2));
        reset_epai(&(*all), "epaisseur1");
    }
    sfTexture *text_epai = sfTexture_createFromFile("epaisseur1.png", NULL);
    button(&epai, window, text_epai, mouse);
}

int change_epai(Square **all)
{
    Square *epai = malloc(sizeof(*epai));
    epai = (*all);
    while (epai != NULL) {
        if (epai->act == 3) {
            break;
        }
        epai = epai->next;
    }
    if (epai == NULL)
        return (5);
    if (my_strcmp(epai->nom, "epaisseur1"))
        return (10);
    if (my_strcmp(epai->nom, "epaisseur2"))
        return (17);
    if (my_strcmp(epai->nom, "epaisseur3"))
        return (24);
}
