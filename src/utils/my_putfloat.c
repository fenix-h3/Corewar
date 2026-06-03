/*
** EPITECH PROJECT, 2025
** float
** File description:
** puts the float
*/

#include <unistd.h>
#include "../../my.h"
#include <stdio.h>

int my_putfloat(double nb)
{
    int inte = nb;
    double deci = nb - inte;
    int count = 0;
    int intdeci = 0;

    my_putnbr(inte);
    my_putchar('.');
    while (count < 6) {
        deci = deci * 10;
        count = count + 1;
    }
    intdeci = deci;
    if (intdeci % 10 == 9) {
        intdeci = intdeci + 1;
    }
    my_putnbr(intdeci);
    return 0;
}
