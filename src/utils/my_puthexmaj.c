/*
** EPITECH PROJECT, 2025
** AHHHHHHH
** File description:
** ALL CAPS WHEN YOU SPELL THE HEX'S NAME
*/

#include <unistd.h>
#include "../../my.h"

int my_puthexmaj(unsigned int nb)
{
    unsigned int div = 1;
    int digit = 0;

    if (nb == 0) {
        my_putchar('0');
        return 0;
    }
    while (nb / div >= 16) {
        div = div * 16;
    }
    while (div > 0) {
        digit = nb / div;
        if (digit < 10)
            my_putchar(digit + 48);
        else
            my_putchar(digit + 55);
        nb = nb % div;
        div = div / 16;
    }
    return 0;
}
