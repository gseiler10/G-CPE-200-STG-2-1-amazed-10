/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** init_room.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

void add_rooms(room_t **rooms, char *buff)
{
    char **tab = my_str_to_word_array_delim(buff, ' ');
    room_t *node = NULL;

    node = malloc(sizeof(room_t));
    node->name = my_strdup(tab[0]);
    node->next = rooms;
    *rooms = node;
    free_tab(tab);
}

static int cmd_detector(char *buff, int *isbegin, int *isfinal)
{
    if (my_strcmp(buff, "##start")){
        free(buff);
        *isbegin = 1;
        return 1;
    }
    if (my_strcmp(buff, "##end")){
        free(buff);
        *isfinal = 1;
        return 1;
    }
    if (my_strncmp2(buff, "#", 1))
        return 1;
    return 0;
}

static int begin_process(char **begin, char *buff, int *isbegin)
{
    char **tab = my_str_to_word_array_delim(buff, ' ');

    if (!*begin){
        *begin = my_strdup(tab[0]);
        *isbegin = 0;
        free_tab(tab);
        return 0;
    }
    free_tab(tab);
    return 1;
}

static int final_process(char **final, char *buff, int *isfinal)
{
    char **tab = my_str_to_word_array_delim(buff, ' ');

    if (!*final){
        *final = my_strdup(tab[0]);
        *isfinal = 0;
        free_tab(tab);
        return 0;
    }
    free_tab(tab);
    return 1;
}

static int cmd_processor(save_t *save, char *buff, int *isbegin, int *isfinal)
{
    char **tab = NULL;

    if (*isbegin){
        if (begin_process(&(save->begin_r), buff, isbegin))
            return 1;
        free(buff);
        return 0;
    }
    if (*isfinal){
        if (final_process(&(save->final_r), buff, isfinal))
            return 1;
        free(buff);
        return 0;
    }
    free(buff);
    return 0;
}

int rooms_processor(save_t *save, char *buff, int *isbegin, int *isfinal)
{
    if (cmd_detector(buff, isbegin, isfinal)){
        buff = NULL;
        return 1;
    }
    add_rooms(&(save->rooms), buff);
    buff = NULL;
    return 0;
}

int init_rooms(save_t *save)
{
    char *buff = NULL;
    size_t size = 0;
    int isbegin = 0;
    int isfinal = 0;

    for (int state = getline(&buff, &size, stdin);
        state != -1; state = getline(&buff, &size, stdin)){
        buff = remove_newline(buff);
        if (rooms_processor(save, buff, &isbegin, &isfinal))
            continue;
        if (cmd_processor(save, buff, &isbegin, &isfinal))
            return 1;
        buff = NULL;
    }
    free(buff);
    return 0;
}
