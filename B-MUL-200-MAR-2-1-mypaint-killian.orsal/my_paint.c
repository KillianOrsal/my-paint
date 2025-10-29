/*
** EPITECH PROJECT, 2023
** my_paint
** File description:
** my_paint
*/

#include "include/my.h"

void my_paint(sfRenderWindow *window, sfEvent event,
Square **all, sfImage* image)
{
    sfTexture* texture = sfTexture_createFromImage(image, NULL);
    sfSprite* sprite = sfSprite_create();
    sfSprite_setTexture(sprite, texture, sfTrue);
    epaisseur3(&(*all), window, event);
    epaisseur2(&(*all), window, event);
    epaisseur1(&(*all), window, event);
    pen(window, &(*all), image , event);
    sfRenderWindow_drawSprite(window, sprite, NULL);
    sfTexture_updateFromImage(texture, image, 0, 0);
    make_rectangles(window, event, &(*all), 0);
    file(&(*all), window, event, texture);
    help(&(*all), window, event);
    sfSprite_destroy(sprite);
    sfTexture_destroy(texture);
    gomme(window, &(*all), image , event);
}

void gomme(sfRenderWindow *window, Square **all, sfImage* image, sfEvent event)
{
    int size = change_epai(&(*all)) + 5;
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *gomme = malloc(sizeof(*gomme)); gomme = (*all);
    while (my_strcmp("gomme", gomme->nom) != 1)
        gomme = gomme->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(gomme->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        gomme->act = gomme->act * -1;
        sfSleep(sfSeconds(0.2));
        reset(&(*all), "gomme");
    } else if (gomme->act == 1 && sfMouse_isButtonPressed(sfMouseLeft) &&
    mouse.x < 1578 && mouse.y > 0)
        size_pixel(image, mouse, size, sfWhite);
    sfTexture *text_gom = sfTexture_createFromFile("gomme.png", NULL);
    button(&gomme, window, text_gom, mouse);
}

void pen(sfRenderWindow *window, Square **all, sfImage* image, sfEvent event)
{
    int size = change_epai(&(*all));
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *pen = malloc(sizeof(*pen)); pen = (*all);
    while (my_strcmp("pen", pen->nom) != 1)
        pen = pen->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds(pen->carre);
    sfColor color = change_color(&(*all));
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        pen->act = pen->act * -1;
        sfSleep(sfSeconds(0.2));
        reset(&(*all), "pen");
    } else if (pen->act == 1 && sfMouse_isButtonPressed(sfMouseLeft) &&
    mouse.x < 1578 && mouse.y > 0)
        size_pixel(image, mouse, size, color);
    if (pen->act == 1) {
        red(&(*all), window, event), green(&(*all), window, event);
        blue(&(*all), window, event), yellow(&(*all), window, event);
    } sfTexture *text_pen = sfTexture_createFromFile("pen.png", NULL);
    button(&pen, window, text_pen, mouse);
}

void button(Square **all, sfRenderWindow *window, sfTexture *text,
sfVector2i mouse)
{
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds((*all)->carre);
    sfSprite *sprite = sfSprite_create();
    sfSprite_setTexture(sprite, text, sfFalse);
    sfSprite_setPosition(sprite, (*all)->pos);
    sfRectangleShape_setPosition((*all)->carre, (*all)->pos);
    sfRectangleShape_setSize((*all)->carre, (*all)->dim);
    if ((*all)->act == 1 || (*all)->act == 2 || (*all)->act == 3)
        sfRectangleShape_setOutlineColor((*all)->carre, sfBlack);
    else if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y))
        sfRectangleShape_setOutlineColor((*all)->carre, sfCyan);
    else
        sfRectangleShape_setOutlineColor((*all)->carre, sfWhite);
    sfRectangleShape_setOutlineThickness((*all)->carre, 2);
    sfRenderWindow_drawRectangleShape(window, (*all)->carre, NULL);
    sfRenderWindow_drawSprite(window, sprite, NULL);
    sfSprite_destroy(sprite);
    sfTexture_destroy(text);
}

void size_pixel(sfImage* image, sfVector2i mouse, int size, sfColor color)
{
    int i = 1, j = 1;
    if (size == 1) {
        sfImage_setPixel(image, mouse.x, mouse.y, color);
        return (0);
    }
    while (i < size) {
        while (j < size) {
            sfImage_setPixel(image, mouse.x + i, mouse.y + j, color);
            j++;
        }
        i++, j = 1;
    }
}
