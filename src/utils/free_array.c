/*
** EPITECH PROJECT, 2026
** main
** File description:
** PLEASE I'M BEGGING LET IT BE THE ONE
*/


#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "../../my.h"

void free_arr(char **arr)
{
    if (!arr)
        return;
    for (int i = 0; arr[i]; i++)
        free(arr[i]);
    free(arr);
}
