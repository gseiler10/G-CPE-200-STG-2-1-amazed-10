/*
** EPITECH PROJECT, 2025
** utils_flags
** File description:
** flag management
*/

#include "my.h"

int my_is_flag(char c)
{
    return (c == '+' || c == '-' || c == '0' ||
        c == ' ' || c == '#');
}

int is_flag(const char *flags, char c)
{
    for (int i = 0; flags[i]; i++)
        if (flags[i] == c)
            return 1;
    return 0;
}

void apply_sign(int nb, const char *flags)
{
    if (nb >= 0) {
        if (is_flag(flags, '+'))
            my_putchar('+');
        if (is_flag(flags, ' '))
            my_putchar(' ');
        if (is_flag(flags, '-'))
            my_putchar('-');
    }
}
