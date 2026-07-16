#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int randomNumber, ramos;

    // Seed the random number generator
    srand(time(0));

    // Generate a random number between 1 and 100
    randomNumber = (rand() % 100) + 1;

    printf("enter a random number :");
    scanf("%d", &ramos);
    do
    {
        if (ramos > randomNumber)
        {
            printf("lower \n");
        }
        else if (ramos < randomNumber)
        {
            printf("higher \n");
        }
        else
        {
            printf("correct \n");
        }
    } while (ramos != randomNumber);

    return 0;
}