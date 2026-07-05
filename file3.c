#include <stdio.h>
int main()
{
    int age;
    printf("enter age :");
    scanf("%d", &age);
    if (age >= 18)
    {
        printf("adult \n");
    }
    else
        (age < 18 && age >= 13);
    {
        printf("teenager \n");
    }

    return 0;
}