/*
** EPITECH PROJECT, 2025
** print_float
** File description:
** print floats
*/

#include "my.h"

void print_float(va_list args, const char *flags)
{
    double nb = va_arg(args, double);

    apply_sign((int)nb, flags);
    my_put_float(nb, 6);
}
