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
    struct neigh_s *next;
} neigh_t;
typedef struct room_s {
    char *name;
    int isbegin;
    int isfinal;
    int verified;
    int x;
    int y;
    struct room_s *next;
    neigh_t *neighbours;
}room_t;
typedef struct path_s {
    char *name;
    int have_bot;
    int passed;
    struct path_s *next;
}path_t;
typedef struct bot_s {
    int id;
    int finish;
    path_t *now_room;
}bot_t;
typedef struct final_pross_s {
    bot_t **bots;
    path_t *path;
}final_pross_t;
typedef struct tunnels_s {
    room_t *a;
    room_t *b;
    struct tunnels_s *next;
} tunnels_t;

typedef struct save_s {
    char *begin_r;
    char *final_r;
    room_t *rooms;
    bot_t **bot;
    int bot_counter;
    tunnels_t *tunnels;
    int error;
}save_t;
char *remove_newline(char *str);
int error_handling(save_t *save);
int bot_error(int nbr);
bot_t **init_bot(save_t *save);
int init_rooms(save_t *save, int *error);
int letter_verif(char *buff);
void free_tab(char **tab);
void free_struct(save_t *save);
int init_tunnels(save_t *save);
int process_tunnels(char *buff, tunnels_t **tunels, save_t *save);
void my_rev_list_rooms(room_t **begin);
void my_rev_list_tunnels(tunnels_t **begin);
int algo_bfs(save_t *save, path_t **path);
int init_adj(save_t *save);
void bot_moves(save_t *save, path_t *path);

#endif
