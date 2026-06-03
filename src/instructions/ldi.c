/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

//! DOSEN'T WORK
void op_ldi(vm_t *vm, process_t *proc, int *types)
{
    int a = read_arg(vm, proc, types[0], true);
    int b = read_arg(vm, proc, types[1], true);
    int addr = (proc->prog_count + (a + b) % IDX_MOD) % MEM_SIZE;
    int val = read_mem_be(vm, addr, REG_SIZE);

    write_value(vm, proc, types[2], val);
    if (val == 0)
        proc->carry = true;
    else
        proc->carry = false;
}
