/*
** EPITECH PROJECT, 2025
** test
** File description:
** test
*/
#include "./include/my.h"
#include <stdarg.h>

int my_printf(const char *format, ...)
{
    va_list args;
    int i = 0;

    va_start(args, format);
    while (format[i]) {
        if (format[i] == '%')
            handle_percent_case(format, &i, args);
        else
            my_putchar(format[i]);
        i++;
    }
    va_end(args);
    return 0;
}
