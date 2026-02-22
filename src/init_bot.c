/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** init_bot.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

static int nbr_bot(void)
{
    int nbr = 0;
    char *buff = NULL;
    size_t sizeallocated = 0;

    getline(&buff, &sizeallocated, stdin);
    buff = remove_newline(buff);
    if (letter_verif(buff))
        return (-1);
    nbr = string_to_int(buff);
    free(buff);
    return nbr;
}

static bot_t **create_bot(int nbr)
{
    bot_t **bot = malloc(sizeof(bot_t *) * (nbr + 1));

    bot[nbr] = NULL;
    for (int i = 0; i < nbr; i++){
        bot[i] = malloc(sizeof(bot_t));
        bot[i]->id = i;
        bot[i]->actual_room = NULL; // next step is here (parse the start command in file)
    }
    return bot;
}

bot_t **init_bot(void)
{
    int bot_nbr = 0;
    bot_t **bot = NULL;

    bot_nbr = nbr_bot();
    if (bot_error(bot_nbr))
        return NULL;
    bot = create_bot(bot_nbr);
    return bot;
}
