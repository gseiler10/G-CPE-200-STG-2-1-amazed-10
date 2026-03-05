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

    if (getline(&buff, &sizeallocated, stdin) == -1){
        free(buff);
        return (-1);
    }
    buff = remove_newline(buff);
    if (buff[0] == '#' && buff[1] != '#'){
        free(buff);
        return nbr_bot();
    }
    if (letter_verif(buff) || (buff[0] == '#' && buff[1] == '#')){
        free(buff);
        return (-1);
    }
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
        bot[i]->id = i + 1;
        bot[i]->finish = 0;
        bot[i]->now_room = NULL;
    }
    return bot;
}

bot_t **init_bot(save_t *save)
{
    int bot_nbr = 0;
    bot_t **bot = NULL;

    bot_nbr = nbr_bot();
    save->bot_counter = bot_nbr;
    if (bot_error(bot_nbr))
        return NULL;
    bot = create_bot(bot_nbr);
    return bot;
}
