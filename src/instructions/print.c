/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

void op_print(vm_t *vm, process_t *proc, int *types)
{
    int val = read_arg(vm, proc, types[0], true);

    my_putchar(val % 256);
}
