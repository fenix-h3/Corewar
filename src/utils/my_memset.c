/*
** EPITECH PROJECT, 2025
** char
** File description:
** char
*/

#include "../../my.h"

void my_memset(void *ptr, int value, size_t size)
{
    uint8_t *p = ptr;
    size_t i = 0;

    while (i < size) {
        p[i] = value;
        i++;
    }
}
