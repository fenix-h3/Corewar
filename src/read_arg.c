/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

static int read_indirect(vm_t *vm, process_t *proc, bool idx_mod)
{
    int addr = read_mem_be(vm, proc->prog_count, IND_SIZE);

    addr = (proc->prog_count + addr) % MEM_SIZE;
    if (idx_mod)
        addr %= IDX_MOD;
    proc->prog_count += IND_SIZE % MEM_SIZE;
    return read_mem_be(vm, addr, REG_SIZE);
}

int read_arg(vm_t *vm, process_t *proc, int type, bool idx_mod)
{
    int val = 0;

    if (type == T_REG) {
        val = proc->registers[vm->memory[proc->prog_count % MEM_SIZE] - 1];
        proc->prog_count++;
    }
    if (type == T_DIR) {
        val = read_mem_be(vm, proc->prog_count, DIR_SIZE);
        proc->prog_count += DIR_SIZE % MEM_SIZE;
    }
    if (type == T_IND)
        val = read_indirect(vm, proc, idx_mod);
    return val;
}
