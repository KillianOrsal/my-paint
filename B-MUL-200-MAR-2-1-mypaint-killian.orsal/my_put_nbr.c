/*
** EPITECH PROJECT, 2022
** my_put_nbr
** File description:
** task
*/

#include "include/my.h"

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return (i);
}

void my_putstr(char const *str)
{
    write(1, str, my_strlen(str));
}

void my_put_nbr(int nb)
{
    int i = 1;

    if (nb == -2147483648) {
        my_putstr("-2147483648");
    } else {
        if (nb < 0) {
            my_putchar('-');
            nb *= -1;
        }
        while ((nb / i) >= 10) {
            i *= 10;
        }
        while (i > 0) {
            my_putchar((nb / i) % 10 + '0');
            i /= 10;
        }
    }
}

void display(char **tab)
{
    int i = 0;
    while (tab[i] != 0) {
        my_putstr(tab[i]);
        i++;
    }
}
