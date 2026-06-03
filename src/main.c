/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

static void init_vm(vm_t *vm)
{
    my_memset(vm, 0, sizeof(vm_t));
    vm->dump_cycle = -1;
    vm->last_check_cycle = 0;
    vm->cycle_to_die = CYCLE_TO_DIE;
    for (int i = 0; i < MAX_PLAYERS; i++) {
        vm->players[i].number = -1;
        vm->players[i].load_address = -1;
    }
    vm->last_standing = -1;
}

int free_n_exit(vm_t *vm, int value)
{
    process_t *curr = vm->processes;
    process_t *next = NULL;

    if (!vm)
        return value;
    for (int i = 0; i < MAX_PLAYERS; i++) {
        if (vm->players[i].filename)
            free(vm->players[i].filename);
        if (vm->players[i].code)
            free(vm->players[i].code);
    }
    while (curr) {
        next = curr->next;
        free(curr);
        curr = next;
    }
    free(vm);
    return value;
}

int main(int argc, char **argv)
{
    vm_t *vm = malloc(sizeof(vm_t));

    if (!vm)
        return 84;
    init_vm(vm);
    if (set_players(vm, argc, argv) == -1)
        return free_n_exit(vm, 84);
    if (load_players(vm) == -1)
        return free_n_exit(vm, 84);
    spawn_initial_processes(vm);
    game_loop(vm);
    return free_n_exit(vm, 0);
}
