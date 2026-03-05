/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** process_bot.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

void room_process(path_t *path, bot_t **bots)
{
    int cmpt = 0;
    path_t *tmp = path;
    path_t *last = NULL;

    for (; tmp->have_bot; tmp = tmp->next){
        cmpt++;
        if (cmpt > 0)
            last = tmp;
    }
    bots[cmpt - 1]->now_room = tmp;
    tmp->have_bot = 1;
    if (!last)
        last->have_bot = 0;
}

void bot_moves(save_t *save, path_t *path)
{
    bot_t **bots = save->bot;

    while (!my_strcmp(
            bots[save->bot_counter - 1]->now_room->name,
            save->final_r))
        room_process(path, bots);
}
