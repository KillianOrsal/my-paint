/*
** EPITECH PROJECT, 2022
** my_h
** File description:
** my_h
*/

#include <stdio.h>
#include <SFML/Graphics.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/PrimitiveType.h>
#include <SFML/Graphics/RenderStates.h>
#include <SFML/Graphics/Vertex.h>
#include <SFML/Window/Event.h>
#include <SFML/Window/VideoMode.h>
#include <SFML/Window/WindowHandle.h>
#include <SFML/Window/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/Config.h>
#include <SFML/Audio/SoundBuffer.h>
#include <SFML/Audio/Sound.h>
#include <SFML/Audio.h>
#include <SFML/Audio/Export.h>
#include <SFML/Audio/Types.h>
#include <SFML/Audio/SoundStatus.h>
#include <stddef.h>
#include <stdlib.h>
#include <SFML/Window/Export.h>
#include <SFML/Window/Types.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Mouse.h>
#include <SFML/System/Clock.h>
#include <unistd.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/Graphics/Transform.h>
#include <stdbool.h>
#include "square.h"

#ifndef MY_H
    # define MY_H

    void events(sfRenderWindow *window, sfEvent event);
    void main2(sfRenderWindow *window, char *str);
    void creat_button(sfRenderWindow *window, sfEvent event);
    void sfRenderWindow_close(sfRenderWindow *window);
    int my_strlen(char const *str);
    void my_putstr(char const *str);
    void add_carre(Square **all, char *nom, sfVector2f pos, sfVector2f dim);
    void all_carre(Square **all);
    void pen(sfRenderWindow *window, Square **all,
    sfImage* image, sfEvent event);
    void my_paint(sfRenderWindow *window, sfEvent event,
    Square **all, sfImage* image);
    int my_strcmp(char *s1, char *s2);
    void size_pixel(sfImage* image, sfVector2i mouse, int size, sfColor color);
    void button(Square **all, sfRenderWindow *window, sfTexture *text,
    sfVector2i mouse);
    void gomme(sfRenderWindow *window, Square **all, sfImage* image,
    sfEvent event);
    sfColor change_color(Square **all);
    void red(Square **all, sfRenderWindow *window, sfEvent event);
    void blue(Square **all, sfRenderWindow *window, sfEvent event);
    void yellow(Square **all, sfRenderWindow *window, sfEvent event);
    void green(Square **all, sfRenderWindow *window, sfEvent event);
    void epaisseur3(Square **all, sfRenderWindow *window, sfEvent event);
    void epaisseur2(Square **all, sfRenderWindow *window, sfEvent event);
    void epaisseur1(Square **all, sfRenderWindow *window, sfEvent event);
    int change_epai(Square **all);
    void reset_epai(Square **all, char *nom);
    void reset_color(Square **all, char *nom);
    void reset(Square **all, char *nom);
    void make_rectangles(sfRenderWindow *window, sfEvent event, Square **all,
    int verif);
    void make_rectangles2(Square **all, sfVector2i mouse,
    sfRectangleShape* rectangles[], int num_rec);
    void display_rec(sfRenderWindow *window, sfRectangleShape* rectangles[],
    int num_rec);
    void open_file(Square **all, sfRenderWindow *window, sfEvent event);
    void save(Square **all, sfRenderWindow *window, sfEvent event,
    sfTexture* texture);
    void new_file(Square **all, sfRenderWindow *window, sfEvent event);
    void help(Square **all, sfRenderWindow *window, sfEvent event);
    void file(Square **all, sfRenderWindow *window, sfEvent event,
    sfTexture* texture);
    void carre_menu(Square **all);
    void carre_color(Square **all, sfVector2f dim);
    void call_color(Square **all, Square **rec, sfRenderWindow *window,
    sfEvent event);
    void rec_pressed(sfVector2i mouse, Square **rec, Square **all,
    sfEvent event);
    void display_help(sfRenderWindow *window);

#endif
