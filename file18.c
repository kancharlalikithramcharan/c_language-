#include <stdio.h>
void printAddress(int *n);
int main()
{
    int n;
    printAddress(&n);
    printf("the address is : %u \n", &n);

    return 0;
}

void printAddress(int *n)
{
    printf("the address is : %u \n", n);
}