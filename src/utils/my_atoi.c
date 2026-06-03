/*
** EPITECH PROJECT, 2025
** add
** File description:
** it adds things, crazy ammirite ?
*/

#include "../../my.h"

int my_atoi(char *str)
{
    int nb = 0;

    while (*str >= '0' && *str <= '9') {
        nb = nb * 10 + (*str - 48);
        str++;
    }
    return nb;
}
