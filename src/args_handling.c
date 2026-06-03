/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

int err_missing(char *flag)
{
    my_printf("Error: Missing value for %s flag.\n", flag);
    return -1;
}

int handle_dump(vm_t *vm, char **argv, int *i)
{
    if (my_strcmp(argv[*i], "-dump") != 0)
        return 0;
    if (!argv[*i + 1])
        return err_missing("-dump");
    (*i)++;
    vm->dump_cycle = my_atoi(argv[*i]);
    return 1;
}

int handle_n(int *id, char **argv, int *i)
{
    if (my_strcmp(argv[*i], "-n") != 0)
        return 0;
    if (!argv[*i + 1])
        return err_missing("-n");
    (*i)++;
    *id = my_atoi(argv[*i]);
    return 1;
}

int handle_a(int *addr, char **argv, int *i)
{
    if (my_strcmp(argv[*i], "-a") != 0)
        return 0;
    if (!argv[*i + 1])
        return err_missing("-a");
    (*i)++;
    *addr = my_atoi(argv[*i]);
    return 1;
}
