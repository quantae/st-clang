/**
 * @file string.c
 * @author your name (you@domain.com)
 * @brief
 * @version 0.1
 * @date 2026-01-13
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdio.h>

int main(void)
{

    // second type of string
    char name[] = "james";

    printf("sizeof %zu\n", sizeof(name)); // size of count everything including the null byte \0

    printf("strlen %zu", strlen(name)); // strlen counts everything before the null byte.
}