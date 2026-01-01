// write a small program that takes an input from the user and compares it to a
// mystery number
// if the user's input is higher than the mystery number, print "mystery number is smaller"
// if the user's input is lower than the mystery number, print "mystery number is bigger"
// once the user inputs the correct number, print "congratulations!"
//
// for example
// mystery_number = 42
// user input = 73
// print ("mystery number is smaller")
//
// use a while loop to make this run until the stops it or the game is over

#include <stdio.h>

int main()
{

    int count = 3;
    int mystery_number = 3;
    int user_input;

    printf("3 guesses to choose a the correct mystery number");
    while (count > 0)
    {
        printf("Enter a mystery number between 1 and 5: ");
        scanf("%d", &user_input);

        if (user_input > mystery_number)
        {
            printf("mystery number is smaller\n");
        }
        else if (user_input < mystery_number)
        {
            printf("mystery number is bigger\n");
        }
        else
        {
            printf("Congratulations \n");
            break;
        }
    }

    return 0;
}