/*
** EPITECH PROJECT, 2025
** AA
** File description:
** AAAA
*/

#include <unistd.h>
#include <stdio.h>
#include <stdarg.h>
#include "../../my.h"

int check_type(char c, va_list arg)
{
    if (c == 'u')
        return my_putunsignednbr(va_arg(arg, unsigned int));
    if (c == 'f' || c == 'F')
        return my_putfloat(va_arg(arg, double));
    if (c == 'd' || c == 'i')
        return my_putnbr(va_arg(arg, int));
    if (c == 's')
        return my_putstr(va_arg(arg, char *));
    if (c == 'c')
        return my_putchar(va_arg(arg, int));
    return 0;
}

int check_type2(char c, va_list arg)
{
    if (c == 'o')
        return my_putoct(va_arg(arg, int));
    if (c == 'x')
        return my_puthex(va_arg(arg, int));
    if (c == 'X')
        return my_puthexmaj(va_arg(arg, int));
    if (c == 'e')
        return my_putstrerr(va_arg(arg, char *));
    if (c == '%') {
        return my_putchar('%');
    } else {
        return -1;
    }
}
