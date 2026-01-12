/**
 * +// fizz buzz is a classic programming question that was the staple of interviews
 +// back in the days (some companies still use it to weed out suspicious
 +// candidates)
 +// the rules are simple
 +// * for every number that is a multiple of 3 print "Fizz"
 +// * for every number that is a multiple of 5 print "Buzz"
 +// * for every number that is a multiple of both 5 and 3 print "FizzBuzz"
 +// * every other number should be printed as is
 +//
 +// example
 +// 3 -> Fizz
 +// 5 -> Buzz
 +// 10 -> Buzz
 +// 15 -> FizzBuzz
 +// 2 -> 2
 +//
 +// write a small program that computes the first 1000 sequence in fizz buzz
 +// using any loop of your choice (while or for)
 +// extra points if you can do it in both
 */

#include <stdio.h>

int main(void)
{
    for (int i = 1; i <= 1000; i++)
    {
        if (i % 3 == 0 && i % 5 == 0)
        {
            printf("FizzBuzz\n");
        }
        else if (i % 3 == 0)
        {
            printf("Fizz\n");
        }
        else if (i % 5 == 0)
        {
            printf("Buzz\n");
        }
        else
        {
            printf("%d\n", i);
        }
    }

    return 0;
}
