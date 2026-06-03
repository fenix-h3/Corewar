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

char *skip_char(char *str, char delim)
{
    while (*str == ' ' || *str == '\t') {
        str++;
    }
    return str;
}

int count_words(char *str, char delim)
{
    int count = 0;

    if (!str)
        return 0;
    str = skip_char(str, delim);
    while (*str != '\n' && *str != '\0') {
        while (*str != delim && *str != '\n' && *str != '\0') {
            str++;
        }
        count++;
        str = skip_char(str, delim);
    }
    return count;
}

char *find_word(char *str, char *word_storage, char delim)
{
    int nb_letter = 0;

    while (*str != delim && *str != '\n' && *str != '\0') {
        word_storage[nb_letter] = *str;
        str++;
        nb_letter++;
    }
    word_storage[nb_letter] = '\0';
    return word_storage;
}

char **my_str_to_word_array(char *str, char delim)
{
    char **arr = malloc(sizeof(char *) * (count_words(str, delim) + 1));
    char *word_storage = malloc(my_strlen(str) + 1);
    int nb_arr = 0;
    int nb_letter = 0;

    if (!str) {
        return NULL;
    }
    str = skip_char(str, delim);
    while (*str != delim) {
        word_storage = find_word(str, word_storage, delim);
        arr[nb_arr] = malloc(sizeof(char) * my_strlen(word_storage) + 1);
        my_strcpy(arr[nb_arr], word_storage);
        nb_arr++;
        str += my_strlen(arr[nb_arr - 1]);
        str = skip_char(str, delim);
    }
    arr[nb_arr] = NULL;
    free(word_storage);
    return arr;
}
