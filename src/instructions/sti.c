/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

//! DOSEN'T WORK
void op_sti(vm_t *vm, process_t *proc, int *types)
{
    int val = read_arg(vm, proc, types[0], true);
    int a = read_arg(vm, proc, types[1], true);
    int b = read_arg(vm, proc, types[2], true);
    int addr = (proc->prog_count + (a + b) % IDX_MOD) % MEM_SIZE;

    write_mem_be(vm, addr, val);
}
