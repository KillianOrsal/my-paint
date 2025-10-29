/*
** EPITECH PROJECT, 2023
** rectangle
** File description:
** rectangle
*/

#include "include/my.h"

void make_rectangles(sfRenderWindow *window, sfEvent event, Square **all,
int verif)
{
    static sfRectangleShape* rectangles[100];
    static int num_rec = 0; int i = 0;
    while (verif == 1 && i < num_rec)
        rectangles[i] = NULL, i++;
    if (verif == 1) {
        num_rec = 0;
        return (0);
    }
    sfVector2i mouse = sfMouse_getPosition(window);
    Square *rec = malloc(sizeof(*rec)); rec = (*all);
    rec_pressed(mouse, &rec, &(*all), event);
    if (rec->act == 1 && event.type == sfEvtMouseButtonPressed &&
    mouse.x < 1590 && num_rec < 50) {
        make_rectangles2(&(*all), mouse, rectangles, num_rec), num_rec++;
        sfSleep(sfSeconds(0.1));
    } display_rec(window, rectangles, num_rec);
    call_color(&(*all), &rec, window, event);
    sfTexture *text_rec = sfTexture_createFromFile("rec.png", NULL);
    button(&rec, window, text_rec, mouse);
}

void rec_pressed(sfVector2i mouse, Square **rec, Square **all, sfEvent event)
{
    while (my_strcmp("rectangle", (*rec)->nom) != 1)
        (*rec) = (*rec)->next;
    sfFloatRect lim_rec = sfRectangleShape_getGlobalBounds((*rec)->carre);
    if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y) &&
    event.type == sfEvtMouseButtonPressed) {
        (*rec)->act = (*rec)->act * -1;
        sfSleep(sfSeconds(0.2)), reset(&(*all), "rectangle");
    }
}

void make_rectangles2(Square **all, sfVector2i mouse,
sfRectangleShape* rectangles[], int num_rec)
{
    sfColor color = change_color(&(*all));
    sfRectangleShape* rectangle = sfRectangleShape_create();
    sfVector2f position = {mouse.x, mouse.y};
    sfVector2f dim = {50, 25};
    sfRectangleShape_setPosition(rectangle, position);
    sfRectangleShape_setSize(rectangle, dim);
    sfRectangleShape_setFillColor(rectangle, color);
    rectangles[num_rec] = rectangle;
}

void display_rec(sfRenderWindow *window, sfRectangleShape* rectangles[],
int num_rec)
{
    int i = 0, j = 0;
    while (i < num_rec)
        sfRenderWindow_drawRectangleShape(window, rectangles[i], NULL), i++;
    while (j < num_rec)
        sfRectangleShape_destroy(rectangles[i]), j++;
}

/*void mouv_rec(sfRenderWindow *window, sfEvent event,
sfRectangleShape* rectangles[], sfVector2i mouse)
{
    sfFloatRect lim_rec;
    int i = 0;
    while (rectangles[i] != NULL) {
        lim_rec = sfRectangleShape_getGlobalBounds(rectangles[i]);
        if (sfFloatRect_contains(&lim_rec, mouse.x, mouse.y))
            break;
        i++;
    }
}*/
