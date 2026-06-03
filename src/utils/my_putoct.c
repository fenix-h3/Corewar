/*
** EPITECH PROJECT, 2025
** putoct
** File description:
** 8 numbers
*/

#include <unistd.h>
#include "../../my.h"

int my_putoct(unsigned int nb)
{
    unsigned int div = 1;
    int digit = 0;

    if (nb == 0) {
        my_putchar('0');
        return 0;
    }
    while (nb / div >= 8) {
        div = div * 8;
    }
    while (div > 0) {
        digit = nb / div;
        my_putchar(digit + 48);
        nb = nb % div;
        div = div / 8;
    }
    return 0;
}
