/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

static int error(char *error)
{
    my_putstrerr(error);
    return -1;
}

static void set_missing_addresses(vm_t *vm)
{
    int offset = MEM_SIZE / vm->nb_players;

    for (int i = 0; i < vm->nb_players; i++) {
        if (vm->players[i].load_address == -1)
            vm->players[i].load_address = i * offset;
    }
}

static bool is_id_taken(vm_t *vm, int id)
{
    for (int i = 0; i < MAX_PLAYERS; i++) {
        if (vm->players[i].number == id)
            return true;
    }
    return false;
}

static int find_free_id(vm_t *vm)
{
    int id = 1;

    while (is_id_taken(vm, id) == true)
        id++;
    return id;
}

static void set_missing_ids(vm_t *vm)
{
    for (int i = 0; i < MAX_PLAYERS; i++) {
        if (vm->players[i].number == -1)
            vm->players[i].number = find_free_id(vm);
    }
}

static void register_player(vm_t *vm, char *filename, int addr)
{
    int i = vm->nb_players;

    vm->players[i].filename = my_strdup(filename);
    vm->nb_players++;
    vm->players[i].load_address = addr;
    set_missing_ids(vm);
}

static int handle_cor(vm_t *vm, char *filename, int id, int addr)
{
    if (vm->nb_players >= MAX_PLAYERS) {
        my_printf("Error: Too many players (max %d).\n", MAX_PLAYERS);
        return -1;
    }
    register_player(vm, filename, addr);
    if (id != -1)
        vm->players[vm->nb_players - 1].number = id;
    return 0;
}

int set_players(vm_t *vm, int argc, char **argv)
{
    int id = -1;
    int addr = -1;

    for (int i = 1; i < argc; i++) {
        if (my_strcmp(argv[i], "-dump") == 0) {
            if (i + 1 >= argc)
                return error("Error: Missing value for -dump flag.\n");
            vm->dump_cycle = my_atoi(argv[i + 1]);
            i++;
            continue;
        }
        if (my_strcmp(argv[i], "-n") == 0) {
            if (i + 1 >= argc)
                return error("Error: Missing value for -n flag.\n");
            id = my_atoi(argv[i + 1]);
            i++;
            continue;
        }
        if (my_strcmp(argv[i], "-a") == 0) {
            if (i + 1 >= argc)
                return error("Error: Missing value for -a flag.\n");
            addr = my_atoi(argv[i + 1]);
            i++;
            continue;
        }
        if (handle_cor(vm, argv[i], id, addr) == -1)
            return -1;
        id = -1;
        addr = -1;
    }
    if (vm->nb_players == 0)
        return error("The arena is empty...\n");
    set_missing_addresses(vm);
    return 0;
}
