/*
** EPITECH PROJECT, 2025
** strdup
** File description:
** dup the str
*/

#include <stdlib.h>

#include "../../my.h"

char *my_strdup(char *str)
{
    char *dup = NULL;

    if (!str)
        return NULL;
    dup = malloc(my_strlen(str) + 1);
    if (!dup)
        return NULL;
    return my_strcpy(dup, str);
}
