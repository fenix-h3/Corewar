/*
** EPITECH PROJECT, 2025
** NBRRRR
** File description:
** number...yikes
*/

#include <unistd.h>
#include "../../my.h"

int my_putunsignednbr(int unsigned nb)
{
    int div = 1;
    int digit = 0;

    if (nb < 0) {
        my_putchar('-');
        nb = -nb;
    }
    while (nb / div >= 10) {
        div = div * 10;
    }
    while (div > 0) {
        digit = nb / div;
        my_putchar(digit + 48);
        nb = nb % div;
        div = div / 10;
    }
    if (nb < 0 || nb > 4294967295) {
        return -1;
    }
    return 0;
}
