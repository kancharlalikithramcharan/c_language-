#include <stdio.h>
void xyz();
int main()
{
    int a, b;
    int *ptra, *ptrb;
    a = 5, b = 6;
    ptra = &a;
    ptrb = &b;
    if (*ptra > *ptrb)
    {
        printf("max is : %d \n", *ptra);
    }
    else
    {
        printf("max is : %d \n", *ptrb);
    }

    return 0;
}