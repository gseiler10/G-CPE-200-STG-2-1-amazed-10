/*
** EPITECH PROJECT, 2025
** print_str_char
** File description:
** print strings and chars
*/

#include "my.h"

void print_str(va_list args, const char *flags)
{
    char *s;

    (void)flags;
    s = va_arg(args, char *);
    if (!s)
        my_putstr("(null)");
    else
        my_putstr(s);
}

void print_char(va_list args, const char *flags)
{
    (void)flags;
    my_putchar((char)va_arg(args, int));
}
