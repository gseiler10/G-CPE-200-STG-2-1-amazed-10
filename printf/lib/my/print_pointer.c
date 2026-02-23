/*
** EPITECH PROJECT, 2025
** print_pointer
** File description:
** print pointer
*/

#include "my.h"

void print_pointer(va_list args, const char *flags)
{
    void *ptr;

    (void)flags;
    ptr = va_arg(args, void *);
    if (!ptr) {
        my_putstr("(nil)");
        return;
    }
    my_putstr("0x");
    my_putnbr_base((unsigned long)ptr, "0123456789abcdef");
}
