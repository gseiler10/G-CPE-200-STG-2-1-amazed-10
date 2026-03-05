/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** parse_error_handling.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

int letter_verif(char *buff)
{
    for (int i = 0; buff[i] != '\0'; i++)
        if (!my_isnumeric(buff[i]))
            return 1;
    return 0;
}

int error_handling(save_t *save)
{
    save_t tmp_save = *save;
    int counter = 0;

    for (; tmp_save.rooms; tmp_save.rooms = tmp_save.rooms->next) {
        if (tmp_save.rooms->isbegin || tmp_save.rooms->isfinal)
            counter++;
    }
    if (counter != 2)
        return 1;
    if (!tmp_save.tunnels)
        return 1;
    return 0;
}

int bot_error(int nbr)
{
    if (nbr == -1 || nbr == 0)
        return 1;
    return 0;
}
