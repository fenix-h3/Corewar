/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

void live_check(vm_t *vm)
{
    process_t *proc = vm->processes;

    while (proc) {
        if (proc->alive == true &&
            proc->last_live_cycle <= vm->last_check_cycle) {
            proc->alive = false;
            vm->nb_processes--;
        }
        proc = proc->next;
    }
    vm->last_check_cycle = vm->cycle;
}
