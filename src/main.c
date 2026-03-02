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

    save->bot = init_bot();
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
    return 0;
}

void display_infos(save_t *save)
{
    printf("Bots:\n");
    for (int i = 0; save->bot[i] != NULL; i++)
        printf("%d\n", save->bot[i]->id);
    printf("---\n");
    printf("begin: %s final: %s\n", save->begin_r, save->final_r);
    printf("---\n");
    printf("Rooms:\n");
    for (; save->rooms; save->rooms = save->rooms->next)
        printf("%s\n", save->rooms->name);
    printf("---\nTunnels:\n");
    for (; save->tunnels; save->tunnels = save->tunnels->next)
        printf("%s --- %s\n", save->tunnels->a->name, save->tunnels->b->name);
}

int main(void)
{
    char **file = NULL;
    save_t save;

    if (error_handling())
        return 84;
    if (init_save(&save))
        return 84;
    display_infos(&save);
    return 0;
}
