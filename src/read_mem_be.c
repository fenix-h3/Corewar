/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

int read_mem_be(vm_t *vm, int addr, int size)
{
    int result = 0;
    int i = 0;

    while (i < size) {
        result = (result << 8) | vm->memory[(addr + i) % MEM_SIZE];
        i++;
    }
    return result;
}
