/*
** EPITECH PROJECT, 2023
** main
** File description:
** main
*/

#include "include/my.h"

static sfRenderWindow * create_renderwindow(unsigned int x, unsigned int y
, unsigned int bpp, char *title)
{
    sfVideoMode video_mode = {x, y, bpp};
    return (sfRenderWindow_create(video_mode, title, sfResize | sfClose, NULL));
}

int main(int argc, char **argv)
{
    sfRenderWindow *window = create_renderwindow(1920, 1080, 32, "My_Paint");
    sfVector2u minSize = {500, 500};
    sfRenderWindow_setSize(window, minSize);
    sfRenderWindow_setFramerateLimit(window, 120);
    main2(window, NULL);
}

void main2(sfRenderWindow *window, char *str)
{
    sfTexture *my_texture = sfTexture_createFromFile("fond.jpg", NULL);
    sfSprite *my_sprite = sfSprite_create();
    sfSprite_setTexture(my_sprite, my_texture, sfFalse);
    sfEvent event;
    Square *all = malloc(sizeof(*all));
    all = NULL;
    all_carre(&all);
    sfImage* image;
    if (str == NULL)
        image = sfImage_createFromColor(1600, 1080, sfWhite);
    else
        image = sfImage_createFromFile(str);
    while (sfRenderWindow_isOpen(window)) {
        sfRenderWindow_display(window);
        sfRenderWindow_drawSprite(window, my_sprite, NULL);
        my_paint(window, event, &all, image);
        while (sfRenderWindow_pollEvent(window, &event))
            events(window, event);
    }
}

void events(sfRenderWindow *window, sfEvent event)
{
    if (event.type == sfEvtClosed)
        sfRenderWindow_close(window);
}
