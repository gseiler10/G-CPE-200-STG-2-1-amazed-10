/*
** EPITECH PROJECT, 2026
** amazed
** File description:
** init_adj
*/

#include "../include/my.h"
#include "../include/amazed.h"

void add_adj(room_t *room_a, room_t *room_b)
{
    neigh_t *node = NULL;

    node = malloc(sizeof(neigh_t));
    if (!node)
        return;
    node->room = room_b;
    node->next = room_a->neighbours;
    room_a->neighbours = node;
}

void process_adj(tunnels_t *t, room_t *r)
{
    if (my_strcmp(t->a->name, r->name)) {
        add_adj(r, t->b);
        add_adj(t->b, r);
    }
}

int init_adj(save_t *save)
{
    room_t *r;
    tunnels_t *t;

    for (r = save->rooms; r; r = r->next)
        for (t = save->tunnels; t; t = t->next)
            process_adj(t, r);
    return 0;
}
