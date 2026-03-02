/*
** EPITECH PROJECT, 2025
** my_top
** File description:
** top.h
*/

#include <stddef.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <math.h>
#include <stdio.h>
#include <dirent.h>
#include <time.h>
#include <pwd.h>
#include <sys/utsname.h>
#include <utmp.h>
#include <string.h>
#include <signal.h>

#ifndef MY_AMAZED_H
    #define MY_AMAZED_H
typedef struct neigh_s {
    struct room_s *room;
    struct neigh_s *list;
} neigh_t;
typedef struct room_s {
    char *name;
    int x;
    int y;
    struct room_s *next;
    neigh_t *neighbours;
}room_t;
typedef struct bot_s {
    int id;
    room_t *actual_room;
}bot_t;

typedef struct save_s {
    char *begin_r;
    char *final_r;
    room_t *rooms;
    bot_t **bot;
    int error;
}save_t;
char *remove_newline(char *str);
int error_handling(void);
int bot_error(int nbr);
bot_t **init_bot(void);
int init_rooms(save_t *save);
int letter_verif(char *buff);
void free_tab(char **tab);
void free_struct(save_t *save);

#endif
