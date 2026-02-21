/*
** EPITECH PROJECT, 2025
** my_top
** File description:
** top.h
*/

#include <sys/wait.h>
#include <stddef.h>
#include <fcntl.h>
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

typedef struct room_s {
    char *name; // room name
    struct room_s **next; // passerel to another room
}room_t;
typedef struct bot_s {
    int id; // bot name
    room_t *actual_room; // pointer to actual room
}bot_t;
char *remove_newline(char *str);
int error_handling(void);
int bot_error(int nbr);
bot_t **init_bot(void);
int letter_verif(char *buff);

#endif
