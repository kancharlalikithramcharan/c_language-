#include <stdio.h>
int main()
{
    int n;
    int arr[10];
    printf("enter digit : \n");
    scanf("%d", &n);
    for (int i = 0; i < 10; i++)
    {
        arr[i] = n * (i + 1);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("the value of %d X %d is: %d \n", n, i + 1, arr[i]);
    }
    return 0;
}