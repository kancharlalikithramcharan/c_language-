#include <stdio.h>
void sum(int a, int b)
{
    int sum = a + b;
    printf("the sum : %d \n", sum);
}
void avg(int a, int b)
{
    float avg = (a + b) / 2.00;
    printf("the sum : %f \n", avg);
}
int main()
{
    int x = 4;
    int y = 5;
    sum(x, y);
    avg(x, y);
}