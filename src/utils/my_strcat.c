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

char *my_strcat(char *str1, char *str2)
{
    int len1 = my_strlen(str1);
    int len2 = my_strlen(str2);
    char *result = malloc(sizeof(char) * (len1 + len2 + 1));
    int i = 0;
    int j = 0;

    if (!result)
        return NULL;
    while (i < len1) {
        result[i] = str1[i];
        i++;
    }
    while (j < len2) {
        result[i + j] = str2[j];
        j++;
    }
    result[len1 + len2] = '\0';
    return result;
}
