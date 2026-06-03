/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

void write_mem_be(vm_t *vm, int addr, int value)
{
    vm->memory[addr % MEM_SIZE] = (value >> 24) & 0xFF;
    vm->memory[(addr + 1) % MEM_SIZE] = (value >> 16) & 0xFF;
    vm->memory[(addr + 2) % MEM_SIZE] = (value >> 8) & 0xFF;
    vm->memory[(addr + 3) % MEM_SIZE] = value & 0xFF;
}

void write_value(vm_t *vm, process_t *proc, int type, int value)
{
    int addr = 0;

    if (type == T_REG) {
        proc->registers[vm->memory[proc->prog_count % MEM_SIZE] - 1] = value;
        proc->prog_count += 1 % MEM_SIZE;
    }
    if (type == T_IND) {
        addr = read_mem_be(vm, proc->prog_count, IND_SIZE);
        addr = (proc->prog_count + addr) % IDX_MOD;
        write_mem_be(vm, addr, value);
        proc->prog_count += IND_SIZE % MEM_SIZE;
    }
}
