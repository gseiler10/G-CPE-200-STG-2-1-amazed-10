/*
** EPITECH PROJECT, 2026
** amazed
** File description:
** init tunnels
*/

#include "../include/my.h"
#include "../include/amazed.h"

int is_already_tun(tunnels_t *tunels, char *a, char *b)
{
    for (tunnels_t *cpy = tunels; cpy; cpy = cpy->next)
        if ((my_strcmp(cpy->a->name, a) && my_strcmp(cpy->b->name, b)) ||
            (my_strcmp(cpy->a->name, b) && my_strcmp(cpy->b->name, a)))
            return 1;
    return 0;
}

static int error(tunnels_t *node, char **tab)
{
    if (!node->a || !node->b) {
        free(node);
        free_tab(tab);
        return 1;
    }
    return 0;
}

static void init_node(tunnels_t **node, char **tab, room_t *cur)
{
    while (cur) {
        if (my_strcmp(tab[0], cur->name))
            (*node)->a = cur;
        if (my_strcmp(tab[1], cur->name))
            (*node)->b = cur;
        cur = cur->next;
    }
}

int verif_tunnels(char **tab, tunnels_t *tunnels)
{
    if (tab_len(tab) != 2)
        return 1;
    if (my_strcmp(tab[0], tab[1]))
        return 1;
    for (tunnels_t *tmp = tunnels; tmp; tmp = tmp->next) {
        if (my_strcmp(tmp->a->name, tab[0]) && my_strcmp(tmp->b->name, tab[1]))
            return 1;
    }
    return 0;
}

int process_tunnels(char *buff, tunnels_t **tunels, save_t *save)
{
    room_t *cur = save->rooms;
    char **tab = my_str_to_word_array_delim(buff, '-');
    tunnels_t *node = malloc(sizeof(tunnels_t));

    if (verif_tunnels(tab, *tunels))
        return 1;
    node->a = NULL;
    node->b = NULL;
    init_node(&node, tab, cur);
    if (error(node, tab))
        return 1;
    node->next = *tunels;
    *tunels = node;
    free_tab(tab);
    return 0;
}

int verif_buff(char *buff)
{
    int dash_counter = 0;

    for (int i = 0; buff[i]; i++) {
        if (buff[i] == '-')
            dash_counter++;
    }
    if (dash_counter != 1)
        return 1;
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
        if (buff[0] == '#' || buff[0] == '\0')
            continue;
        if (verif_buff(buff))
            break;
        if (process_tunnels(buff, &save->tunnels, save))
            break;
    }
    return 0;
}
