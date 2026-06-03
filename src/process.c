/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

void fetch_instruction(process_t *proc, vm_t *vm)
{
    int opcode = vm->memory[proc->prog_count % MEM_SIZE];

    if (opcode < 1 || opcode > 16) {
        proc->cycles_left = 1;
        return;
    }
    proc->cycles_left = op_tab[opcode].nbr_cycles;
}

void spawn_child(vm_t *vm, process_t *parent, int pc)
{
    process_t *child = malloc(sizeof(process_t));

    if (!child)
        return;
    my_memcpy(child, parent, sizeof(process_t));
    child->prog_count = pc % MEM_SIZE;
    child->last_live_cycle = vm->cycle;
    child->next = vm->processes;
    vm->processes = child;
    vm->nb_processes++;
    fetch_instruction(child, vm);
}

process_t *create_process(vm_t *vm, int index)
{
    process_t *proc = malloc(sizeof(process_t));

    if (!proc)
        return NULL;
    my_memset(proc, 0, sizeof(process_t));
    proc->owner_number = vm->players[index].number;
    proc->owner = vm->players[index].name;
    proc->prog_count = vm->players[index].load_address;
    proc->carry = false;
    proc->last_live_cycle = 0;
    proc->alive = true;
    proc->next = NULL;
    vm->nb_processes++;
    fetch_instruction(proc, vm);
    return proc;
}

void spawn_initial_processes(vm_t *vm)
{
    process_t *proc = NULL;

    for (int i = 0; i < vm->nb_players; i++) {
        proc = create_process(vm, i);
        if (!proc)
            return;
        proc->next = vm->processes;
        vm->processes = proc;
    }
}
