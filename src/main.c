/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** main.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

int init_save(save_t *save)
{
    int error = 0;

    save->bot_counter = 1;
    save->bot = init_bot(save);
    if (!save->bot)
        return 1;
    save->begin_r = NULL;
    save->final_r = NULL;
    save->rooms = NULL;
    save->tunnels = NULL;
    if (init_rooms(save, &error))
        return 1;
    if (error == 1)
        return 1;
    if (init_tunnels(save))
        return 1;
    init_adj(save);
    return 0;
}

void display_rooms(save_t *save)
{
    room_t *tmp;

    my_putstr("\n#rooms\n");
    for (tmp = save->rooms; tmp; tmp = tmp->next) {
        if (tmp->isbegin)
            my_putstr("##start\n");
        if (tmp->isfinal)
            my_putstr("##end\n");
        my_putstr(tmp->name);
        my_putchar(' ');
        my_put_nbr(tmp->x);
        my_putchar(' ');
        my_put_nbr(tmp->y);
        my_putchar('\n');
    }
}

void display_infos(save_t *save)
{
    tunnels_t *tmp;

    my_putstr("#number_of_robots\n");
    my_put_nbr(save->bot_counter);
    display_rooms(save);
    my_putstr("#tunnels\n");
    for (tmp = save->tunnels; tmp; tmp = tmp->next) {
        my_putstr(tmp->a->name);
        my_putchar('-');
        my_putstr(tmp->b->name);
        my_putchar('\n');
    }
}

int main(void)
{
    save_t save;
    path_t *path = NULL;

    if (init_save(&save))
        return 84;
    if (error_handling(&save))
        return 84;
    if (algo_bfs(&save, &path))
        return 84;
    my_rev_list_rooms(&save.rooms);
    my_rev_list_tunnels(&save.tunnels);
    display_infos(&save);
    my_putstr("#moves\n");
    bot_moves(&save, path);
    return 0;
}
