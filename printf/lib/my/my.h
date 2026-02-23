/*
** EPITECH PROJECT, 2025
** my.h doc
** File description:
** test
*/



#ifndef MY_H_
    #define MY_H_

    #include <stdarg.h>

typedef struct s_format
{
    char spec;
    void (*func)(va_list, const char *);
} format_t;

int my_printf(const char *format, ...);
int my_strlen(const char *str);
void my_putchar(char c);
void my_putstr(const char *str);
void my_put_nbr(int nb);
void my_put_unsigned(unsigned int nb);
void my_putnbr_base(unsigned long nb, const char *base);
void my_put_float(double nb, int precision);
int my_is_flag(char c);
void apply_prefix(char spec, const char *flags);
void apply_sign(int nb, const char *flags);
int is_flag(const char *flags, char c);
int handle_format(char spec, va_list args, const char *flags);
void handle_percent_case(const char *format, int *i, va_list args);
void print_int(va_list, const char *);
void print_str(va_list, const char *);
void print_char(va_list, const char *);
void print_unsigned(va_list, const char *);
void print_hex_lower(va_list, const char *);
void print_hex_upper(va_list, const char *);
void print_octal(va_list, const char *);
void print_pointer(va_list, const char *);
void print_float(va_list, const char *);
void print_percent(va_list, const char *);

#endif
