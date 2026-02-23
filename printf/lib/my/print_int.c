/*
** EPITECH PROJECT, 2025
** print_int
** File description:
** print integers
*/

#include "my.h"

void print_int(va_list args, const char *flags)
{
    int nb = va_arg(args, int);

    apply_sign(nb, flags);
    if (nb < 0)
        nb = -nb;
    my_put_nbr(nb);
}

void print_unsigned(va_list args, const char *flags)
{
    (void)flags;
    my_put_unsigned(va_arg(args, unsigned int));
}

void print_percent(va_list args, const char *flags)
{
    (void)args;
    (void)flags;
    my_putchar('%');
}
