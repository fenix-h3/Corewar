/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

void my_memcpy(void *dest, void *src, size_t size)
{
    uint8_t *d = dest;
    uint8_t *s = src;
    size_t i = 0;

    while (i < size) {
        d[i] = s[i];
        i++;
    }
}
