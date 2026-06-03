/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

static void print_arena(vm_t *vm)
{
    my_putstr("Memory:\n");
    for (int i = 0; i < MEM_SIZE; i++) {
        if (i % 32 == 0) {
            my_putchar('\n');
            my_putnbr_width(i, 4);
            my_putstr(": ");
        }
        my_puthex_width(vm->memory[i], 2);
        my_putchar(' ');
    }
    my_putchar('\n');
}

static void print_process(process_t *proc)
{
    my_printf("%s(%d): ", proc->owner, proc->owner_number);
    if (proc->alive == true)
        my_putstr("alive\n");
    else
        my_putstr("dead\n");
    for (int i = 1; i <= 16; i++) {
        my_printf("r%d: ", i);
        my_puthex_width(proc->registers[i - 1], 8);
        my_putchar('\n');
    }
    if (proc->carry == true)
        my_putstr("carry: 1\n");
    else
        my_putstr("carry: 0\n");
    my_printf("PC: %d\n", proc->prog_count);
    my_putchar('\n');
}

void dump(vm_t *vm)
{
    process_t *proc = vm->processes;

    my_printf("\nCycle: %d\n", vm->cycle);
    my_printf("Registers:\n");
    while (proc) {
        print_process(proc);
        proc = proc->next;
    }
    my_putstr("\n\n");
    print_arena(vm);
}
