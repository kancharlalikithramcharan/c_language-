#include <stdio.h>
typedef struct
{
    int real;
    int imaginary;
} Complex;
int main()
{
    Complex c;
    printf("enter real number \n");
    scanf("%d", &c.real);
    printf("enter imaginary number \n");
    scanf("%d", &c.imaginary);
    printf("%d + i%d\n", c.real, c.imaginary);
    return 0;
}
