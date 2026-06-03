/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

void op_fork(vm_t *vm, process_t *proc, int *types)
{
    int offset = read_mem_be(vm, proc->prog_count, IND_SIZE);
    int pc = 0;

    proc->prog_count += IND_SIZE % MEM_SIZE;
    proc->prog_count = (proc->prog_count + IND_SIZE) % MEM_SIZE;
    spawn_child(vm, proc, pc % MEM_SIZE);
}
