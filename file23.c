#include <stdio.h>

int main()
{
    int i = 2;
    int *ptr = &i;
    printf("add is : %u \n", ptr);
    printf("add is : %d \n", ptr);
    printf("add is : %u \n", &i);
    return 0;
}