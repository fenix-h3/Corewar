/*
** EPITECH PROJECT, 2025
** mini thing
** File description:
** print f again isejnvzevbjzvfjfev
*/

#include <unistd.h>
#include <stdio.h>
#include <stdarg.h>
#include "../../my.h"

int my_printf(const char *format, ...)
{
    va_list arg;
    int count = 0;

    if (format == NULL) {
        return -1;
    }
    va_start(arg, format);
    while (*format != '\0') {
        if (*format == '%') {
            format = format + 1;
            count = count + check_type(*format, arg);
            count = count + check_type2(*format, arg);
        } else {
            my_putchar(*format);
            count = count + 1;
        }
        format = format + 1;
    }
    va_end(arg);
    return count;
}
