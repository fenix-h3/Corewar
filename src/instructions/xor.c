/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

void op_xor(vm_t *vm, process_t *proc, int *types)
{
    int a = read_arg(vm, proc, types[0], true);
    int b = read_arg(vm, proc, types[1], true);
    int result = a ^ b;

    write_value(vm, proc, types[2], result);
    if (result == 0)
        proc->carry = true;
    else
        proc->carry = false;
}
