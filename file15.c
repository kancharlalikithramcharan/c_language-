#include <stdio.h>
int fib(int n);
int main()
{
    fib(6);
    return 0;
}

int fib(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }
    int Nm1 = fib(n - 1);
    int Nm2 = fib(n - 2);
    int fib = Nm1 + Nm2;
    printf("the fib %d is %d\n", n, fib);
    return fib;
}