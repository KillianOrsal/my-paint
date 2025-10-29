/*
** EPITECH PROJECT, 2023
** menu
** File description:
** menu
*/

#include "include/my.h"

void file(Square **all, sfRenderWindow *window, sfEvent event,
sfTexture* texture)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *fichier = malloc(sizeof(*fichier)); fichier = (*all);
    while (my_strcmp("fichier", fichier->nom) != 1)
        fichier = fichier->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(fichier->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        fichier->act = fichier->act * -1;
        sfSleep(sfSeconds(0.2));
        reset(&(*all), "fichier");
    }
    if (fichier->act == 1) {
        new_file(&(*all), window, event);
        open_file(&(*all), window, event);
        save(&(*all), window, event, texture);
    }
    sfTexture *text_file = sfTexture_createFromFile("file.png", NULL);
    button(&fichier, window, text_file, mouse);
}

void help(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *aide = malloc(sizeof(*aide)); aide = (*all);
    while (my_strcmp("aide", aide->nom) != 1)
        aide = aide->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(aide->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        aide->act = aide->act * -1;
        sfSleep(sfSeconds(0.2));
        reset(&(*all), "aide");
    }
    if (aide->act == 1) {
        display_help(window);
    }
    sfTexture *text_aide = sfTexture_createFromFile("help.png", NULL);
    button(&aide, window, text_aide, mouse);
}

void new_file(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *new = malloc(sizeof(*new)); new = (*all);
    while (my_strcmp("newfile", new->nom) != 1)
        new = new->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(new->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        sfSleep(sfSeconds(0.1));
        make_rectangles(window, event, &(*all), 1);
        main2(window, NULL);
    }
    sfTexture *text_new = sfTexture_createFromFile("new_file.png", NULL);
    button(&new, window, text_new, mouse);
}

void save(Square **all, sfRenderWindow *window, sfEvent event,
sfTexture* texture)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *sauv = malloc(sizeof(*sauv)); sauv = (*all);
    while (my_strcmp("sauvegarde", sauv->nom) != 1)
        sauv = sauv->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(sauv->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        sfSleep(sfSeconds(0.1));
        sfImage *image = sfTexture_copyToImage(texture);
        sfImage_saveToFile(image, "dessin.png");
    }
    sfTexture *text_save = sfTexture_createFromFile("save.png", NULL);
    button(&sauv, window, text_save, mouse);
}

void open_file(Square **all, sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *ouvrir = malloc(sizeof(*ouvrir)); ouvrir = (*all);
    while (my_strcmp("openfile", ouvrir->nom) != 1)
        ouvrir = ouvrir->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(ouvrir->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        ouvrir->act = ouvrir->act * -1;
        sfSleep(sfSeconds(0.1));
        char *str = NULL; size_t size;
        my_putstr("Path of the file to open : ");
        getline(&str, &size, stdin);
        str[my_strlen(str) - 1] = '\0';
        if (sfImage_createFromFile(str) == NULL)
            my_putstr("the file is not valid");
        else
            main2(window, str);
    }
    sfTexture *text_open = sfTexture_createFromFile("open_file.png", NULL);
    button(&ouvrir, window, text_open, mouse);
}
