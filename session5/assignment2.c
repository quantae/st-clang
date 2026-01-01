#include <stdio.h>

int main()
{

    int user_input;
    int table = 2;
    int multiplier;

    printf("Enter a number which is 2 or greater");
    scanf("%d", &user_input);

    if (user_input < 2)
    {
        printf("Enter a number greater than or equal to 2");
        return 0;
    }

    while (table <= user_input)
    {
        printf("\n Multiplication table for %d:\n", table);
        printf("---");

        multiplier = 1;

        while (multiplier <= 12)
        {
            printf("%d x %d =%d\n", table, multiplier, table * multiplier);
            multiplier++;
        }

        table++;
    }

    return 0;
}