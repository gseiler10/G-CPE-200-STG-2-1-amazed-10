/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** minor_fct.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

void free_tab(char **tab)
{
    if (!tab)
        return;
    for (int i = 0; tab[i] != NULL; i++)
        free(tab[i]);
    free(tab);
}

char *remove_newline(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n')
            str[i] = '\0';
    }
    return str;
}
