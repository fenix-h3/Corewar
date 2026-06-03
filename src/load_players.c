/*
** EPITECH PROJECT, 2026
** main
** File description:
** corewar
*/

#include "../my.h"

static void add_field(char *field, uint8_t header[HEADER_SIZE], int len)
{
    my_memcpy(field, header, len);
}

static int close_exit(FILE *cor, char *str, int val)
{
    if (cor)
        fclose(cor);
    my_putstrerr(str);
    my_putchar('\n');
    return val;
}

static int read_header(FILE *cor, uint8_t *header)
{
    if (fread(header, 1, HEADER_SIZE, cor) != HEADER_SIZE)
        return close_exit(cor, "Error: Incorrect header.\n", -1);
    return 0;
}

static int check_magic(FILE *cor, uint8_t *header)
{
    int value = 0;

    read_be32(header, &value);
    if (value != COREWAR_EXEC_MAGIC)
        return close_exit(cor, "Error: Incorrect magic.\n", -1);
    return 0;
}

static int load_bytecode(FILE *cor, player_t *player, uint8_t *header)
{
    int value = 0;

    read_be32(header + 136, &value);
    if (value > CHAMP_MAX_SIZE)
        return close_exit(cor, "Error: Bytecode is too long.\n", -1);
    player->bytecode_size = value;
    player->code = malloc(player->bytecode_size);
    if (!player->code)
        return close_exit(cor, "Error: Memory allocation failed.\n", -1);
    fread(player->code, 1, player->bytecode_size, cor);
    return 0;
}

static int load_cor(player_t *player)
{
    FILE *cor = NULL;
    uint8_t header[HEADER_SIZE];

    cor = fopen(player->filename, "rb");
    if (!cor)
        return close_exit(cor, "Error: Failed to open file.\n", -1);
    if (read_header(cor, header) == -1)
        return -1;
    if (check_magic(cor, header) == -1)
        return -1;
    add_field(player->name, header + 4, PROG_NAME_LENGTH);
    if (load_bytecode(cor, player, header) == -1)
        return -1;
    add_field(player->comment, header + 140, COMMENT_LENGTH);
    fclose(cor);
    return 0;
}

int load_players(vm_t *vm)
{
    for (int i = 0; i < vm->nb_players; i++) {
        if (load_cor(&vm->players[i]) == -1)
            return -1;
        my_memcpy(vm->memory + vm->players[i].load_address,
            vm->players[i].code,
            vm->players[i].bytecode_size);
    }
    return 0;
}
