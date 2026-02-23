/*
** EPITECH PROJECT, 2025
** test
** File description:
** test
*/

#include "my.h"

void my_putnbr_base(unsigned long nb, const char *base)
{
    unsigned long i = 0;

    while (base[i])
        i++;
    if (nb >= i)
        my_putnbr_base(nb / i, base);
    my_putchar(base[nb % i]);
}
