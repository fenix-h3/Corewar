/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

void op_lld(vm_t *vm, process_t *proc, int *types)
{
    int val = 0;

    val = read_arg(vm, proc, types[0], true);
    write_value(vm, proc, types[1], val);
    if (val == 0)
        proc->carry = true;
    else
        proc->carry = false;
}
