/*
** EPITECH PROJECT, 2025
** test
** File description:
** test
*/

#include "my.h"

void my_put_unsigned(unsigned int nb)
{
    if (nb >= 10)
        my_put_unsigned(nb / 10);
    my_putchar((nb % 10) + '0');
}
