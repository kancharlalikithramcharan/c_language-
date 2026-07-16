#include <stdio.h>
int main()
{
    char st[] = "abc";
    for (int i = 0; i < 3; i++)
    {
        printf("character at %d is : %c \n", i, st[i]);
    }
    return 0;
}