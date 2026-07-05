#include <stdio.h>
int main()
{
    int i = 5;
    int *ptr = &i;
    int **ptrr = &ptr;

    printf("%d \n", ptrr);

    return 0;
}
