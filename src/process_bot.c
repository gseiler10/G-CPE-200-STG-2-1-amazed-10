/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** process_bot.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

static void init_start(bot_t **bot, path_t *path)
{
    for (int i = 0; bot[i]; i++)
        bot[i]->now_room = path;
}

static void proc_room(path_t *cur, bot_t **bot, int i)
{
    path_t *next = NULL;

    if (bot[i]->finish)
        return;
    for (; cur != bot[i]->now_room; cur = cur->next);
    next = cur->next;
    if (!next){
        bot[i]->finish = 1;
        bot[i]->now_room->have_bot = 0;
        return;
    }
    if (next->have_bot)
        return;
    bot[i]->now_room = next;
    next->have_bot = 1;
    cur->have_bot = 0;
    return;
}

static int bot_verif(bot_t **bot)
{
    for (int i = 0; bot[i]; i++)
        if (!bot[i]->finish)
            return 0;
    return 1;
}

static void print_move(bot_t *bot, int *printed)
{
    if (*printed)
        my_putchar(' ');
    my_putstr("P");
    my_put_nbr(bot->id);
    my_putstr("-");
    my_putstr(bot->now_room->name);
    *printed = 1;
}

static void bot_process(final_pross_t *process, int *state)
{
    bot_t **bot = process->bots;
    path_t *cur = process->path;
    int printed = 0;

    for (int i = 0; bot[i]; i++){
        proc_room(cur, bot, i);
        cur = process->path;
        if (bot_verif(bot)){
            *state = 1;
            break;
        }
        if (!bot[i]->finish && bot[i]->now_room->have_bot) {
            print_move(bot[i], &printed);
        }
    }
    if (!*state)
        my_putchar('\n');
}

void bot_moves(save_t *save, path_t *path)
{
    final_pross_t process = {save->bot, path};
    int state = 0;

    init_start(process.bots, process.path);
    while (!state){
        bot_process(&process, &state);
    }
}
