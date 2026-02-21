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

int error_handling(void)
{
    if (isatty(0))
        return 1;
    return 0;
}

int bot_error(int nbr)
{
    if (nbr == -1 || nbr == 0)
        return 1;
    return 0;
}
