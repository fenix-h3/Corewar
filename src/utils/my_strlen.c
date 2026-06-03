/*
** EPITECH PROJECT, 2025
** add
** File description:
** it adds things, crazy ammirite ?
*/

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include "../../my.h"

int my_strlen(char *str)
{
    int len = 0;

    while (*str != '\0') {
        str++;
        len++;
    }
    return len;
}
