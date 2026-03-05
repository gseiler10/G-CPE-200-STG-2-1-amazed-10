/*
** EPITECH PROJECT, 2026
** G-CPE-200-STG-2-1-amazed-10
** File description:
** init_room.c
*/

#include "../include/my.h"
#include "../include/amazed.h"

static int verify_rooms(char *buff, int *error)
{
    char **tab = my_str_to_word_array_delim(buff, ' ');
    int len = 0;

    if (!tab)
        return 1;
    len = tab_len(tab);
    if (len < 3)
        return 1;
    if (!my_str_isnumeric(tab[1]) || !my_str_isnumeric(tab[2])) {
        *error = 1;
        return 1;
    }
    for (int i = 3; i < len; i++) {
        if (tab[i][0] != '#') {
            *error = 1;
            return 1;
        }
    }
    return 0;
}

void add_rooms(room_t **rooms, char *buff, int isbegin, int isfinal)
{
    char **tab = my_str_to_word_array_delim(buff, ' ');
    room_t *node = NULL;

    node = malloc(sizeof(room_t));
    node->name = my_strdup(tab[0]);
    if (isbegin)
        node->isbegin = 1;
    if (isfinal)
        node->isfinal = 1;
    node->verified = 0;
    node->x = my_getnbr(tab[1]);
    node->y = my_getnbr(tab[2]);
    node->next = *rooms;
    *rooms = node;
    free_tab(tab);
}

int process_room(save_t *save, char *buff, int isbegin, int isfinal)
{
    add_rooms(&save->rooms, buff, isbegin, isfinal);
    return 0;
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

int change_to_tunnels(char *buff, int error, save_t *save)
{
    if (verify_rooms(buff, &error)) {
        if (error == 1)
            return 1;
        process_tunnels(buff, &save->tunnels, save);
        return 1;
    }
    return 0;
}

int init_rooms(save_t *save, int *error)
{
    char *buff = NULL;
    size_t size = 0;
    int isbegin = 0;
    int isfinal = 0;

    while (getline(&buff, &size, stdin) != -1) {
        if (!buff)
            return 1;
        if (buff[0] == '\n')
            return 1;
        buff = remove_newline(buff);
        if (cmd_detector(buff, &isbegin, &isfinal))
            continue;
        if (change_to_tunnels(buff, *error, save))
            break;
        process_room(save, buff, isbegin, isfinal);
        apply_begin_end(save, buff, &isbegin, &isfinal);
    }
    free(buff);
    return 0;
}
