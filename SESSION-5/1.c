/**
 * +// write a small program that takes some input from the user and adds up all its
 +// multiples between 1 and 100_000
 +// validate input by making sure the user never inputs something beyond the
 +// limit
 +// observe instances where a sequence might overflow
 +//
 +// hint: use the mod operator (%) to check that a number divides cleanly i.e
 +// doesn't have a remainder
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{

    const int limit = 100000;
    int number;

    printf("Enter a number between 1 and %d: ", limit);
    if (scanf("%d", &number) != 1)
    {
        printf("Invalid input. Please enter an integer.\number");
        return 1;
    }

    // make sure number is within range
    if (number <= 0 || number > limit)
    {
        printf("Input must be between 1 and %d.\number", limit);
        return 1;
    }

    long long sum = 0;

    for (int i = 1; i <= limit; i++)
    {
        if (i % number == 0)
        {

            if (sum > LLONG_MAX - i)
            {
                printf("There is Overflow: \number");
                return 1;
            }
            sum += i;
        }
    }

    printf("The sum of all multiples of %d between 1 and %d is: %lld\n number",
           number, limit, sum);

    return 0;
}
