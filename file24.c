#include <stdio.h>

void xyz(int *a)
{
    *a = *a * 30;
}
int main()
{
    int x = 45;
    printf("f : %d\n", x);
    xyz(&x);
    printf("f : %d \n", x);

    return 0;
}