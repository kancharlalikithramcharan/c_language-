#include <stdio.h>

struct Complex
{
    int real;
    int imaginary;
};

void display(struct Complex c)
{
    printf("%d + %di\n", c.real, c.imaginary);
}

int main()
{
    struct Complex carr[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Enter real part of complex number %d: ", i + 1);
        scanf("%d", &carr[i].real);

        printf("Enter imaginary part: ");
        scanf("%d", &carr[i].imaginary);
    }

    printf("\nComplex numbers are:\n");

    for (int i = 0; i < 5; i++)
    {
        display(carr[i]);
    }

    return 0;
}