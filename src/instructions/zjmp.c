/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

void op_zjmp(vm_t *vm, process_t *proc, int *types)
{
    int base = proc->prog_count - 1;
    int16_t offset = (int16_t)read_mem_be(vm, proc->prog_count, IND_SIZE);

    proc->prog_count += IND_SIZE % MEM_SIZE;
    if (proc->carry == true)
        proc->prog_count = ((base + offset) % IDX_MOD) % MEM_SIZE;
}
