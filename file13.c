#include <stdio.h>
int fact(int n);
int main()
{
    printf("factorial is : %d \n", fact(4));
    return 0;
}

int fact(int n)
{
    int factNm1, factn;
    if (n == 0 || n == 1)
        return 1;
    printf("factorial is : %d \n", n);
    factNm1 = fact(n - 1);
    factn = factNm1 * n;
    return factn;
}
