/*
** EPITECH PROJECT, 2025
** asm
** File description:
** The main instructions
*/

#include "../../my.h"

const op_t op_tab[] = {
    {"none", 0, {0}, 0, 1, "Nothing"},
    {"live", 1, {T_DIR}, 1, 10, "alive"},
    {"ld", 2, {T_DIR | T_IND, T_REG}, 2, 5, "load"},
    {"st", 2, {T_REG, T_REG | T_IND}, 3, 5, "store"},
    {"add", 3, {T_REG, T_REG, T_REG}, 4, 10, "addition"},
    {"sub", 3, {T_REG, T_REG, T_REG}, 5, 10, "subtraction"},
    {"and", 3, {T_REG | T_DIR | T_IND, T_REG | T_DIR | T_IND, T_REG}, 6, 6,
        "binary and (and  r1, r2, r3   r1&r2 -> r3"},
    {"or", 3, {T_REG | T_DIR | T_IND, T_REG | T_DIR | T_IND, T_REG}, 7, 6,
        "binary or  (or   r1, r2, r3   r1 | r2 -> r3"},
    {"xor", 3, {T_REG | T_DIR | T_IND, T_REG | T_DIR | T_IND, T_REG}, 8, 6,
        "binary exclusive or (xor  r1, r2, r3   r1^r2 -> r3"},
    {"zjmp", 1, {T_DIR}, 9, 20, "jump if zero"},
    {"ldi", 3, {T_REG | T_DIR | T_IND, T_REG | T_DIR, T_REG}, 10, 25,
        "load indirect"},
    {"sti", 3, {T_REG, T_REG | T_DIR | T_IND, T_REG | T_DIR }, 11, 25,
        "store indirect"},
    {"fork", 1, {T_DIR}, 12, 800, "fork"},
    {"lld", 2, {T_DIR | T_IND, T_REG}, 13, 10, "long load"},
    {"lldi", 3, {T_REG | T_DIR | T_IND, T_REG | T_DIR, T_REG}, 14, 50,
        "long load indirect"},
    {"lfork", 1, {T_DIR}, 15, 1000, "long fork"},
    {"print", 1, {T_REG}, 16, 2, "print character"},
    {0, 0, {0}, 0, 0, 0}
};

const ptr_func_t op_exec[17 + 1] = {
    {0, op_none},  // none is there for index allignement
    {1, op_live},
    {2, op_ld},
    {3, op_st},
    {4, op_add},
    {5, op_sub},
    {6, op_and},
    {7, op_or},
    {8, op_xor},
    {9, op_zjmp},
    {10, op_ldi},
    {11, op_sti},
    {12, op_fork},
    {13, op_lld},
    {14, op_lldi},
    {15, op_lfork},
    {16, op_print},
    {0, NULL},
};
