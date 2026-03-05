/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** algo.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

void add_path(path_t **path, char *str)
{
    path_t *new = malloc(sizeof(path_t));

    new->name = my_strdup(str);
    new->have_bot = 0;
    new->next = *path;
    *path = new;
}

int neigh_process(room_t *rooms, path_t **ad)
{
    room_t *tmp = rooms;
    neigh_t *neigh = rooms->neighbours;

    if (!rooms || tmp->verified)
        return 0;
    tmp->verified = 1;
    if (rooms->isfinal){
        add_path(ad, rooms->name);
        return 1;
    }
    for (neigh = neigh->next; neigh; neigh = neigh->next){
        if (neigh_process(neigh->room, ad)){
            add_path(ad, tmp->name);
            return 1;
        }
    }
    return 0;
}

int algo_bfs(save_t *save, path_t **path)
{
    room_t *beg_rooms = save->rooms;
    neigh_t *neigh = NULL;

    my_putstr("#moves\n");
    for (; beg_rooms && !(beg_rooms->isbegin); beg_rooms = beg_rooms->next);
    for (neigh = beg_rooms->neighbours; neigh; neigh = neigh->next){
        if (neigh->room->isfinal){
            add_path(path, neigh->room->name);
            add_path(path, beg_rooms->name);
            return 0;
        }
        if (neigh_process(neigh->room, path)){
            add_path(path, beg_rooms->name);
            return 0;
        }
    }
    return 1;
}
