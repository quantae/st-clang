
// write a small program that takes input from the user about an operation and
// then two numbers which you perform the operation on
// eg
// 1. add
// 2. subtract
// 3. divide
// 4. multiply
//
// if the user enters '2', read two numbers from them and sub the first from the
// second. if the user enters '3' divide the number while accounting for
// division by zero

#include <stdio.h>

int main()
{
    int userChoice;
    int input1, input2;
    int result;

    printf("Calculator Options\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Divide\n");
    printf("4. Multiply\n");
    printf("Choose operation (1-4): ");
    scanf("%d", &userChoice);

    if (userChoice == 1 || userChoice == 2 || userChoice == 3 || userChoice == 4)
    {
        printf("Enter first number: ");
        scanf("%d", &input1);
        printf("Enter second number: ");
        scanf("%d", &input2);
    }

    if (userChoice == 1)
    {
        result = input1 + input2;
        printf("%d + %d = %d\n", input1, input2, result);
    }
    else if (userChoice == 2)
    {
        result = input1 - input2;
        printf("%d - %d = %d\n", input1, input2, result);
    }
    else if (userChoice == 3)
    {
        if (input2 == 0)
        {
            printf("Error: Cannot divide by zero!\n");
        }
        else
        {

            float div_result = (float)input1 / input2;
            printf("%d / %d = %.2f\n", input1, input2, div_result);
        }
    }
    else if (userChoice == 4)
    {
        result = input1 * input2;
        printf("%d * %d = %d\n", input1, input2, result);
    }
    else
    {
        printf("Invalid option selected! Please enter 1, 2, 3 or 4.\n");
    }

    return 0;
}