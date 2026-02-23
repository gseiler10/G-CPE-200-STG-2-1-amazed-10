/*
** EPITECH PROJECT, 2025
** handle_format
** File description:
** handle format specifiers
*/

#include <stdlib.h>
#include "my.h"

static const format_t formats[] = {
    {'d', print_int}, {'i', print_int}, {'s', print_str},
    {'c', print_char}, {'u', print_unsigned}, {'x', print_hex_lower},
    {'X', print_hex_upper}, {'o', print_octal}, {'p', print_pointer},
    {'f', print_float}, {'%', print_percent}, {'\0', NULL}
};

int handle_format(char spec, va_list args, const char *flags)
{
    for (int j = 0; formats[j].spec; j++) {
        if (spec == formats[j].spec) {
            formats[j].func(args, flags);
            return 1;
        }
    }
    return 0;
}

void handle_percent_case(const char *format, int *i, va_list args)
{
    char flags[10];
    int j = 0;

    (*i)++;
    while (my_is_flag(format[*i])) {
        flags[j] = format[*i];
        j++;
        (*i)++;
    }
    flags[j] = '\0';
    if (!handle_format(format[*i], args, flags)) {
        my_putchar('%');
        my_putchar(format[*i]);
    }
}
