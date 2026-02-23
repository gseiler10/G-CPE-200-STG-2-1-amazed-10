/*
** EPITECH PROJECT, 2025
** putstr
** File description:
** test2
*/

#include "my.h"

void my_putstr(const char *str)
{
    int i;

    for (i = 0; str[i] != '\0'; i++) {
        my_putchar(str[i]);
    }
}
