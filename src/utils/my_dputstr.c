/*
** EPITECH PROJECT, 2025
** strrrstrrrr
** File description:
** rnke^;v;v
*/

#include "../../my.h"

int my_dputstr(char const *str, int fd)
{
    int count = 0;

    for (int i = 0; str[i]; str++) {
        my_dputchar(*str, fd);
        count++;
    }
    return count;
}
