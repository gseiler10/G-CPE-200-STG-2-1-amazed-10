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

void free_struct(save_t *save)
{
    free(save->begin_r);
    free(save->final_r);
    for (int i = 0; save->bot[i] != NULL; i++)
        free(save->bot[i]);
    free(save->bot);
}

void my_rev_list_rooms(room_t **begin)
{
    room_t *tmp1 = NULL;
    room_t *tmp2 = NULL;

    if (begin == NULL || (*begin == NULL))
        return;
    while (*begin != NULL) {
        tmp1 = (*begin)->next;
        (*begin)->next = tmp2;
        tmp2 = (*begin);
        (*begin) = tmp1;
    }
    *begin = tmp2;
}

void my_rev_list_tunnels(tunnels_t **begin)
{
    tunnels_t *tmp1 = NULL;
    tunnels_t *tmp2 = NULL;

    if (begin == NULL || (*begin == NULL))
        return;
    while (*begin != NULL) {
        tmp1 = (*begin)->next;
        (*begin)->next = tmp2;
        tmp2 = (*begin);
        (*begin) = tmp1;
    }
    *begin = tmp2;
}
