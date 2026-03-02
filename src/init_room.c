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
    node->next = *rooms;
    *rooms = node;
    free_tab(tab);
}

static int cmd_detector(char *buff, int *isbegin, int *isfinal)
{
    if (my_strcmp(buff, "##start")){
        *isbegin = 1;
        return 1;
    }
    if (my_strcmp(buff, "##end")){
        *isfinal = 1;
        return 1;
    }
    if (buff[0] == '#')
        return 1;
    return 0;
}

int process_room(save_t *save, char *buff)
{
    add_rooms(&save->rooms, buff);
    return 0;
}

void apply_begin_end(save_t *save, char *buff, int *isbegin, int *isfinal)
{
    char **tab = my_str_to_word_array_delim(buff, ' ');

    if (*isbegin) {
        save->begin_r = my_strdup(tab[0]);
        *isbegin = 0;
    }
    if (*isfinal) {
        save->final_r = my_strdup(tab[0]);
        *isfinal = 0;
    }
    free_tab(tab);
}

int init_rooms(save_t *save)
{
    char *buff = NULL;
    size_t size = 0;
    int isbegin = 0;
    int isfinal = 0;

    while (getline(&buff, &size, stdin) != -1) {
        if (!buff)
            return 1;
        buff = remove_newline(buff);
        if (cmd_detector(buff, &isbegin, &isfinal))
            continue;
        process_room(save, buff);
        apply_begin_end(save, buff, &isbegin, &isfinal);
    }
    free(buff);
    return 0;
}
