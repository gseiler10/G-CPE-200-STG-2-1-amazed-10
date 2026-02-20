/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** main.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

int nbr_bot(void)
{
    int nbr = 0;
    char *buff = NULL;
    size_t sizeallocated = 0;

    getline(&buff, &sizeallocated, stdin);
    buff = remove_newline(buff);
    if(letter_verif(buff)) 
        return (-1);
    nbr = string_to_int(buff);
    free(buff);
    return nbr;
}

bot_t **create_bot(int nbr)
{
    bot_t **bot = malloc(sizeof(bot_t *) * (nbr + 1));

    bot[nbr] = NULL;
    for (int i = 0; bot[i] != NULL; i++){
        bot[i] = malloc(sizeof(bot_t));
        bot[i]->id = i;
        bot[i]->actual_room = NULL // next step is here (parse the start command in file)
    }
    return bot;
}

int main(void)
{
    char **file = NULL;
    int nbr = nbr_bot();
    room_t **room = NULL;
    bot_t **bot = NULL;

    if (error_handling(nbr))
        return 84;
    bot = create_bot(nbr);
    return 0;
}
