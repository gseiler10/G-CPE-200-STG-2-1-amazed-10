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
    save->bot = init_bot();
    if (!save->bot)
        return 1;
    save->begin_r = NULL;
    save->final_r = NULL;
    save->rooms = NULL;
    if (init_rooms(save))
        return 1;
    return 0;
}

void display_infos(save_t *save)
{
    for (int i = 0; save->bot[i] != NULL; i++)
        printf("%d\n", save->bot[i]->id);
    printf("begin: %s final: %s\n", save->begin_r, save->final_r);
    for (; save->rooms; save->rooms = save->rooms->next)
        printf("%s\n", save->rooms->name);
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
