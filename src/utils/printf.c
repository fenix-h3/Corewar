/*
** EPITECH PROJECT, 2026
** corewar
** File description:
** printf utilities
*/

#include <unistd.h>
#include "../../my.h"

static void put_nbr(int n)
{
    if (n >= 10)
        put_nbr(n / 10);
    my_putchar((n % 10) + '0');
}

static void put_hex_upper(int n)
{
    char *base = "0123456789ABCDEF";

    if (n >= 16)
        put_hex_upper(n / 16);
    my_putchar(base[n % 16]);
}

int my_puthex_width(int n, int width)
{
    int temp = n;
    int len = 1;
    int count = 0;

    while (temp >= 16) {
        temp /= 16;
        len++;
    }
    while (width > len) {
        my_putchar('0');
        count++;
        width--;
    }
    put_hex_upper(n);
    return count + len;
}

int my_putnbr_width(int n, int width)
{
    int temp = n;
    int len = 1;
    int count = 0;

    while (temp >= 10) {
        temp /= 10;
        len++;
    }
    while (width > len) {
        my_putchar('0');
        count++;
        width--;
    }
    put_nbr(n);
    return count + len;
}
