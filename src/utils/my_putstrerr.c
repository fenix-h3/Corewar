/*
** EPITECH PROJECT, 2025
** strrrstrrrr
** File description:
** rnke^;v;v
*/

#include "../../my.h"

int my_putstrerr(char const *str)
{
    int count = 0;

    while (*str != '\0') {
        my_putcharerr(*str);
        str = str + 1;
        count = count + 1;
    }
    return count;
}
