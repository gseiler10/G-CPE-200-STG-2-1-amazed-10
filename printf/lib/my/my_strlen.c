/*
** EPITECH PROJECT, 2025
** strlen
** File description:
** test2
*/

int my_strlen(const char *str)
{
    int i = 0;

    while (str[i]) {
        i++;
    }
    return i;
}
