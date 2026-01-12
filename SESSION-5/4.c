/**
 * +// write a program that takes a number from the user
 +// repeatedly sum its digits until you get a single digit
 +// print the intermediate sums at each step
 +// for example: 987 -> 24 -> 6
 +//
 +// hint: use modulo (%) by 10 to extract the last digit, do the sum and division
 +// (/) also by 10 to discard the last digit
 */

#include <stdio.h>

int main(void)
{
    int userNumber;

    printf("Enter a positive integer: ");
    if (scanf("%d", &userNumber) != 1 || userNumber < 0)
    {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    printf("%d -> ", userNumber);

    // Repeat until we get a single-digit number
    while (userNumber >= 10)
    {
        // number more than 2 digits we continue
        int sum = 0;
        int temp = userNumber;

        while (temp > 0)
        {
            sum += temp % 10; // we extract last digit here
            temp /= 10;       // we remove last digit
        }

        printf("%d ->", sum);

        userNumber = sum;
    }

    // printf("%d\n", userNumber);

    return 0;
}