
/**
 +// the collatz conjecture is a hard problem with a very simple premise
 +// with enough repetition, do all positive integers converge to 1?
 +// for every even number divide by 2
 +// for every odd number, multiply by 3 and add 1
 +// your task is very simple, take a number from the user and compute the number
 +// of steps taken to reach
 +// 1. at each stage of the loop print the number and step with the following
 +// format step x: value number where x is the step and number is the number at the point
 +//
 +// at the end of the program's run print the highest number achieved and the
 +// number of steps
 +//
 +// you can read more on the collatz conjecture here
 +// https://en.wikipedia.org/wiki/Collatz_conjecture
 *
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    unsigned long long number;
    unsigned long long highest;
    int steps = 0;

    // number validation
    printf("Enter a positive integer: ");
    if (scanf("%llu", &number) != 1 || number == 0)
    {
        printf("Invalid input. Please enter a positive integer. number\n");
        return 1;
    }

    highest = number;

    // Collatz loop
    while (number != 1)
    {
        printf("step %d: value %llu\n number", steps, number);

        if (number % 2 == 0)
        {
            number = number / 2;
        }
        else
        {

            if (number > (ULLONG_MAX - 1) / 3)
            {
                printf("Overflow detected.\number");
                return 1;
            }
            number = 3 * number + 1;
        }

        if (number > highest)
        {
            highest = number;
        }

        steps++;
    }

    printf("step %d: value %llu\n number", steps, number);
    printf("\nHighest number reached: %llu\n number", highest);
    printf("Total steps taken: %d\n number", steps);

    return 0;
}
