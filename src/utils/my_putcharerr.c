/*
** EPITECH PROJECT, 2025
** char
** File description:
** char
*/

#include <unistd.h>
#include "../../my.h"

int my_putcharerr(char c)
{
    write(2, &c, 1);
    return 1;
}
