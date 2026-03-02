/*
** EPITECH PROJECT, 2025
** string_len_cmp
** File description:
** String length and comparison functions
*/

#include <unistd.h>
#include "my.h"

int my_strlen(char const *str)
{
    int i = 0;

    if (!str)
        return 0;
    for (; str[i] != '\0'; i++);
    return i;
}

int my_strcmp(char const *s1, char const *s2)
{
    int i = 0;

    if (my_strlen(s1) == my_strlen(s2)) {
        for (; s1[i] == s2[i] && s1[i] != '\0'; i++);
    }
    if (i == my_strlen(s1))
        return 1;
    return 0;
}

int my_strncmp2(char const *s1, char const *s2, int n)
{
    int i = 0;

    for (; s1[i] == s2[i] && i < my_strlen(s1) && i < my_strlen(s2); i++)
        if (i == n)
            return 1;
    return 0;
}
