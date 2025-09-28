/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
void my_putchar(char c);
int print_high_star(int x);
int print_mid_star(int x);
int print_mid_alone(int x);
int print_neg_mid_star(int x);

int print_space(int x)
{
    void my_putchar(char c);
    for (int i = 0; i < x; i++) {
        my_putchar(' ');
    }
    return 0;
}

int print_top_star(int x)
{
    void my_putchar(char c);
    if (x == 1) {
        print_space(3 * x);
    } else
        print_space(3 * x - 1);
    my_putchar('*');
    my_putchar('\n');
    return 0;
}

int print_double_star(int x)
{
    void my_putchar(char c);
    int temp = 1;
    if (x == 1)
        return 0;
    for (int i = 0; i != x - 1; i++) {
        print_space(3 * x - i - 2);
        my_putchar('*');
        print_space(temp);
        my_putchar('*');
        my_putchar('\n');
        temp = temp + 2;
    }
    return 0;
}

int print_neg_double_star(int x)
{
    void my_putchar(char c);
    int temp = 2 * x - 3;
    if (x == 1)
        return 0;
    for (int i = x - 1; i != 0; i--) {
        print_space(3 * x - 1 - i);
        my_putchar('*');
        print_space(temp);
        my_putchar('*');
        my_putchar('\n');
        temp = temp - 2;
    }
    return 0;
}

int star(int x)
{
    if (x <= 0) {
        return 1;
    } else {
        print_top_star(x);
        print_double_star(x);
        print_high_star(x);
        print_mid_star(x);
        print_mid_alone(x);
        print_neg_mid_star(x);
        print_high_star(x);
        print_neg_double_star(x);
        print_top_star(x);
        return 0;
    }
}
