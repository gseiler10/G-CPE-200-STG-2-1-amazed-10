/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** main.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

int main(void)
{
    char **file = NULL;
    room_t **room = NULL;
    bot_t **bot = NULL;

    if (error_handling())
        return 84;
    for (bot = init_bot(); bot == NULL;)
        return 84;
    for (int i = 0; bot[i] != NULL; i++)
        printf("%d\n", bot[i]->id);
    return 0;
}
