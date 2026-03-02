/*
** EPITECH PROJECT, 2026
** amazed
** File description:
** init tunnels
*/

#include "../include/my.h"
#include "../include/amazed.h"

int process_tunnels(char *buff, tunnels_t **tunels, save_t *save)
{
    room_t *cur = save->rooms;
    char **tab = my_str_to_word_array_delim(buff, '-');
    tunnels_t *node = malloc(sizeof(tunnels_t));

    while (cur) {
        if (my_strcmp(tab[0], cur->name))
            node->a = cur;
        if (my_strcmp(tab[1], cur->name))
            node->b = cur;
        cur = cur->next;
    }
    if (!node->a || !node->b) {
        free_tab(tab);
        return 1;
    }
    node->next = *tunels;
    *tunels = node;
    free_tab(tab);
    return 0;
}

int init_tunnels(save_t *save)
{
    char *buff = NULL;
    size_t size = 0;

    while (getline(&buff, &size, stdin) != -1) {
        if (!buff)
            return 1;
        buff = remove_newline(buff);
        if (buff[0] == '#')
            continue;
        if (process_tunnels(buff, &save->tunnels, save))
            break;
    }
    return 0;
}
