/*
** EPITECH PROJECT, 2025
** char
** File description:
** char
*/

#include <unistd.h>
#include "../../my.h"

int my_dputchar(char c, int fd)
{
    write(fd, &c, 1);
    return 1;
}
