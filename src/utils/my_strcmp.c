/*
** EPITECH PROJECT, 2025
** add
** File description:
** it adds things, crazy ammirite ?
*/

#include <unistd.h>
#include "../../my.h"

int my_strcmp(char *s1, char *s2)
{
    int len1 = my_strlen(s1);
    int len2 = my_strlen(s2);

    if (len1 != len2)
        return 84;
    while (*s1 != '\0' && *s2 != '\0') {
        if (*s1 != *s2) {
            return 84;
        }
        s1++;
        s2++;
    }
    return 0;
}
