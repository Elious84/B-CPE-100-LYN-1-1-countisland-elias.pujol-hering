/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-rush2-marin.lagie
** File description:
** my_alphalen.c
*/

#include "my.h"

char my_strlen_alpha(char *str)
{
    int count = 0;
    int i = 0;

    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z' || str[i] >= 'a' && str[i] <= 'z')
            count++;
        i++;
    }
    return count;
}
