/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../../my.h"

static player_t *find_player(player_t *player, int to_find)
{
    if (to_find == player->number)
        return player;
    else
        return NULL;
}

void op_live(vm_t *vm, process_t *proc, int *types)
{
    player_t *player = NULL;
    int read_id = read_mem_be(vm, proc->prog_count, DIR_SIZE);

    proc->prog_count += DIR_SIZE % MEM_SIZE;
    vm->nb_live++;
    proc->last_live_cycle = vm->cycle;
    for (int i = 0; i < vm->nb_players && !player; i++)
        player = find_player(&vm->players[i], read_id);
    if (player) {
        my_printf("The player %d(%s) is alive.\n",
            player->number, player->name);
        vm->last_standing = player->number;
    }
}
