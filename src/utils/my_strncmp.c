/*
** EPITECH PROJECT, 2025
** my strncmp
** File description:
** comparres two strings
*/

#include <unistd.h>
#include <stdio.h>

int my_strncmp(char *str1, char *str2, int n)
{
    int diff = 0;

    for (int i = 0; i < n; i++) {
        if (str1[i] == '\0' && str2[i] != '\0')
            return -1;
        if (str2[i] == '\0' && str1[i] != '\0')
            return -1;
        if (str1[i] != str2[i]) {
            diff += 1;
        }
    }
    return diff;
}
