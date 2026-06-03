/*
** EPITECH PROJECT, 2026
** main
** File description:
** PLEASE I'M BEGGING LET IT BE THE ONE
*/

#include "../../my.h"
#include <stdio.h>

char *my_strrchr(char *str, char to_find)
{
    char *end = NULL;

    if (!str)
        return NULL;
    end = str + my_strlen(str);
    while (end >= str) {
        if (*end == to_find)
            return end;
        end--;
    }
    return NULL;
}
