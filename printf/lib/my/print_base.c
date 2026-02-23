/*
** EPITECH PROJECT, 2025
** print_base
** File description:
** print in base
*/

#include "my.h"

void print_hex_lower(va_list args, const char *flags)
{
    unsigned int nb = va_arg(args, unsigned int);

    if (is_flag(flags, '#') && nb != 0)
        my_putstr("0x");
    my_putnbr_base(nb, "0123456789abcdef");
}

void print_hex_upper(va_list args, const char *flags)
{
    unsigned int nb = va_arg(args, unsigned int);

    if (is_flag(flags, '#') && nb != 0)
        my_putstr("0X");
    my_putnbr_base(nb, "0123456789ABCDEF");
}

void print_octal(va_list args, const char *flags)
{
    unsigned int nb = va_arg(args, unsigned int);

    if (is_flag(flags, '#') && nb != 0)
        my_putchar('0');
    my_putnbr_base(nb, "01234567");
}
