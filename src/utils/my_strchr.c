/*
** EPITECH PROJECT, 2026
** main
** File description:
** PLEASE I'M BEGGING LET IT BE THE ONE
*/


#include <stdlib.h>
#include <dirent.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <sys/wait.h>
#include <signal.h>
#include "../../my.h"

char *my_strchr(char *str, char to_find)
{
    if (!str || !to_find)
        return NULL;
    while (*str != '\0') {
        if (*str == to_find) {
            return str;
        }
        str++;
    }
    return NULL;
}
