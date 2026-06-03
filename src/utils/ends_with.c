/*
** EPITECH PROJECT, 2025
** AA
** File description:
** AAAA
*/

#include "../../my.h"

bool ends_with(char *str, char *suffix)
{
    int len = my_strlen(str);
    int suflen = my_strlen(suffix);

    if (suflen > len)
        return false;
    if (my_strcmp(str + len - suflen, suffix) != 0)
        return false;
    return true;
}
