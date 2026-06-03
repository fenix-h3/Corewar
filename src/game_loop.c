/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

static void handle_life(vm_t *vm)
{
    if (vm->cycle - vm->last_check_cycle >= vm->cycle_to_die) {
        if (vm->nb_live >= NBR_LIVE) {
            vm->cycle_to_die -= CYCLE_DELTA;
            vm->nb_live = 0;
        }
        live_check(vm);
    }
}

static int decode_type(int coding)
{
    if (coding == 1)
        return T_REG;
    if (coding == 2)
        return T_DIR;
    if (coding == 3)
        return T_IND;
    return 0;
}

static void exec_instruction(vm_t *vm, process_t *proc)
{
    int types[MAX_ARGS_NUMBER] = {0};
    int opcode = vm->memory[proc->prog_count % MEM_SIZE];
    uint8_t coding = 0;
    int nb_args = 0;

    if (opcode < 1 || opcode > 16) {
        proc->prog_count = (proc->prog_count + 1) % MEM_SIZE;
        return;
    }
    proc->prog_count += 1 % MEM_SIZE;
    if (opcode != 1 && opcode != 9 && opcode != 12 && opcode != 15) {
        coding = vm->memory[proc->prog_count % MEM_SIZE];
        nb_args = op_tab[opcode].nbr_args;
        for (int i = 0; i < nb_args; i++)
            types[i] = decode_type((coding >> (6 - i * 2)) & 0x03);
        proc->prog_count++;
    }
    op_exec[opcode].ptr(vm, proc, types);
}

static void print_winner(vm_t *vm)
{
    for (int i = 0; i < vm->nb_players; i++)
        if (vm->last_standing == vm->players[i].number) {
            my_printf("The player %d(%s)has won.\n",
                vm->players[i].number, vm->players[i].name);
            return;
        }
    my_putstr("Nobody won.\n");
}

static void tick_n_exec(process_t *proc, vm_t *vm)
{
    proc->cycles_left--;
    if (proc->cycles_left == 0) {
        exec_instruction(vm, proc);
        fetch_instruction(proc, vm);
    }
}

static void tick_processes(vm_t *vm)
{
    process_t *proc = vm->processes;

    while (proc) {
        if (proc->alive == true)
            tick_n_exec(proc, vm);
        proc = proc->next;
    }
}

void game_loop(vm_t *vm)
{
    while (vm->nb_processes > 0) {
        vm->cycle++;
        tick_processes(vm);
        handle_life(vm);
        if (vm->cycle == vm->dump_cycle) {
            dump(vm);
            return;
        }
    }
    print_winner(vm);
}
