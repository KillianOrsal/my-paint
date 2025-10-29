/*
** EPITECH PROJECT, 2023
** my_strcmp
** File description:
** my_strcat
*/

#include "include/my.h"

int my_strcmp(char *s1, char *s2)
{
    int i = 0;
    if (my_strlen(s1) != my_strlen(s2))
        return (0);
    while (s1[i] != '\0') {
        if (s1[i] != s2[i])
            return (0);
        i++;
    }
    return (1);
}

char *my_strcat(char *s1, char *s2)
{
    int i = 0, j = my_strlen(s1);
    while (s2[i] != '\0') {
        s1[j] = s2[i];
        i++, j++;
    }
    s1[j] = '\0';
    return (s1);
}
