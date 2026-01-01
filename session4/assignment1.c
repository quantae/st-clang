// write a small program that takes input from the user and runs one of 3
// available actions eg (you sholud come with your own)
// 1. print mystery number
// 2. add two numbers
// 3. exit
//
// if for instance the user inputs '1', print a "mystery number", '2' should
// take two inputs from the user and add them and '3' should quit the
// application

#include <stdio.h>

int main()
{
    int userChoice;
    int mystery = 42;
    int input1, input2;

    printf("\nChoose options below\n");
    printf("1. Print mystery number\n");
    printf("2. Add two numbers\n");
    printf("3. Exit\n");
    printf("Choose (1-3): ");
    scanf("%d", &userChoice);

    if (userChoice == 1)
    {
        printf("The mystery number is: %d\n", mystery);
    }
    else if (userChoice == 2)
    {
        printf("Enter first number: ");
        scanf("%d", &input1);
        printf("Enter second number: ");
        scanf("%d", &input2);
        printf("Sum of your numbers are: %d\n", input1 + input2);
    }
    else if (userChoice == 3)
    {
        printf("Goodbye!\n");
    }
    else
    {
        printf("Invalid option selected. Please enter 1, 2 or 3.\n");
    }

    return 0;
}