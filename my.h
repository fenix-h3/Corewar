/*
** EPITECH PROJECT, 2025
** my.h
** File description:
** functions
*/

#ifndef MY_H
    #define MY_H
    #include <stdarg.h>
    #include <stdbool.h>
    #include <stddef.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <stdint.h>
    #include <fcntl.h>
    #include <unistd.h>
    #include "op/G-CPE-200_op/op.h"

    #define MAX_PLAYERS 4
    #define CHAMP_MAX_SIZE (MEM_SIZE / MAX_PLAYERS)
    #define HEADER_SIZE (4 + PROG_NAME_LENGTH + 4 + 4 + 4 + COMMENT_LENGTH)
    #define BOLD_RED "\033[1;91m"
    #define BOLD_BLUE "\033[1;94m"
    #define BOLD_GREEN "\033[1;93m"
    #define BOLD_YELLOW "\033[1;92m"
    #define RESET "\033[0m\n"

typedef struct player_s {
    char name[PROG_NAME_LENGTH + 1];
    char comment[COMMENT_LENGTH + 1];
    char *filename;
    int number;
    int load_address;
    int bytecode_size;
    uint8_t *code;
} player_t;

typedef struct process_s {
    char *owner;
    int owner_number;
    int prog_count;
    int registers[REG_NUMBER];
    bool carry;
    int cycles_left;
    int last_live_cycle;
    bool alive;
    struct process_s *next;
} process_t;

typedef struct vm_s {
    uint8_t memory[MEM_SIZE];
    player_t players[MAX_PLAYERS];
    int nb_players;
    process_t *processes;
    int nb_processes;
    int cycle;
    int cycle_to_die;
    int last_check_cycle;
    int nb_live;
    int dump_cycle;
    int last_standing;  // id of player
} vm_t;

typedef struct ptr_func_s {
    int opcode;
    void(*ptr)(vm_t *vm, process_t *proc, int *types);
} ptr_func_t;

extern const ptr_func_t op_exec[];

/* ===================== */
/*        OUTPUT         */
/* ===================== */
int my_putchar(char c);
int my_putstr(const char *str);
int my_putcharerr(char c);
int my_putstrerr(const char *str);
int my_putnbr(int nb);
int my_putunsignednbr(unsigned int nb);
int my_putfloat(double nb);
int my_putoct(unsigned int nb);
int my_puthex(unsigned int nb);
int my_puthexmaj(unsigned int nb);
int my_dputchar(char c, int fd);
int my_puthex_width(int n, int width);
int my_putnbr_width(int n, int width);

/* ===================== */
/*        PRINTF         */
/* ===================== */
int my_printf(const char *format, ...);
int check_type(char c, va_list arg);
int check_type2(char c, va_list arg);

/* ===================== */
/*        STRINGS        */
/* ===================== */
int my_strlen(char *str);
int my_strcmp(char *s1, char *s2);
int my_strncmp(char *s1, char *s2, int n);
char *my_strcpy(char *dest, const char *src);
char *my_strdup(char *src);
char *my_strcat(char *str1, char *str2);
char *my_strchr(char *str, char to_find);
char *my_strrchr(char *str, char to_find);
char **my_str_to_word_array(char *str, char delim);

/* ===================== */
/*        PARSING        */
/* ===================== */
int my_atoi(char *str);
bool is_integer(char *str);
bool is_comment(char *line);
bool ends_with(char *str, char *suffix);
char *strip_char(char *str, char c);

/* ===================== */
/*        MEMORY         */
/* ===================== */
void my_memset(void *ptr, int value, size_t size);
void my_memcpy(void *dest, void *src, size_t size);
void free_arr(char **arr);

/* ===================== */
/*       COREWAR         */
/* ===================== */
int set_players(vm_t *vm, int argc, char **argv);
void free_vm(vm_t *vm);
void read_be32(uint8_t *buf, int *out);
void dump(vm_t *vm);
int load_players(vm_t *vm);
void live_check(vm_t *vm);
void spawn_initial_processes(vm_t *vm);
void game_loop(vm_t *vm);
int read_arg(vm_t *vm, process_t *proc, int type, bool idx_mod);
int read_mem_be(vm_t *vm, int addr, int size);
void write_value(vm_t *vm, process_t *proc, int type, int value);
void fetch_instruction(process_t *proc, vm_t *vm);
int err_missing(char *flag);
int handle_dump(vm_t *vm, char **argv, int *i);
int handle_n(int *id, char **argv, int *i);
int handle_a(int *addr, char **argv, int *i);
void write_mem_be(vm_t *vm, int addr, int value);


/* ===================== */
/*       OPCODES         */
/* ===================== */

void op_none(vm_t *vm, process_t *proc, int *types);
void op_live(vm_t *vm, process_t *process, int *values);
void op_ld(vm_t *vm, process_t *process, int *values);
void op_st(vm_t *vm, process_t *process, int *values);
void op_add(vm_t *vm, process_t *process, int *values);
void op_sub(vm_t *vm, process_t *process, int *values);
void op_and(vm_t *vm, process_t *process, int *values);
void op_or(vm_t *vm, process_t *process, int *values);
void op_xor(vm_t *vm, process_t *process, int *values);
void op_zjmp(vm_t *vm, process_t *process, int *values);
void op_ldi(vm_t *vm, process_t *process, int *values);
void op_sti(vm_t *vm, process_t *process, int *values);
void op_fork(vm_t *vm, process_t *process, int *values);
void spawn_child(vm_t *vm, process_t *parent, int pc);
void op_lld(vm_t *vm, process_t *process, int *values);
void op_lldi(vm_t *vm, process_t *process, int *values);
void op_lfork(vm_t *vm, process_t *process, int *values);
void op_print(vm_t *vm, process_t *process, int *values);

#endif
