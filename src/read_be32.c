/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

void read_be32(uint8_t *buf, int *out)
{
    *out = (buf[0] << 24)
        | (buf[1] << 16)
        | (buf[2] << 8)
        | buf[3];
}
